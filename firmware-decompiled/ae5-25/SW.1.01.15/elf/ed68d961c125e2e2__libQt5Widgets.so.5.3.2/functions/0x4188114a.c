// 功能：实现 syncBackingStore：设置、写入或发送数据；调用 QWidgetPrivate::syncBackingStore、paintOnScreen、maybeBackingStore、FUN_41875b66、repaint_sys，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：syncBackingStore
// 地址：0x4188114a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::syncBackingStore() */

void QWidgetPrivate::syncBackingStore(void)

{
  QWidgetPrivate *in_r0;
  int iVar1;
  undefined4 in_r1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  local_14[0] = in_r1;
  iVar1 = paintOnScreen(in_r0);
  if (iVar1 == 0) {
    iVar1 = maybeBackingStore(in_r0);
    if (iVar1 != 0) {
      FUN_41875b66();
    }
  }
  else {
    repaint_sys(in_r0,(QRegion *)(in_r0 + 0x70));
    QRegion::QRegion((QRegion *)local_14);
    uVar2 = *(undefined4 *)(in_r0 + 0x70);
    *(undefined4 *)(in_r0 + 0x70) = local_14[0];
    local_14[0] = uVar2;
    QRegion::~QRegion((QRegion *)local_14);
  }
  return;
}
