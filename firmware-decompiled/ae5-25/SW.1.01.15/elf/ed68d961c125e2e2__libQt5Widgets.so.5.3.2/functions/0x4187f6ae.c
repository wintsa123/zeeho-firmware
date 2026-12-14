// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QWidgetItemV2::maximumSize、updateCacheIfNecessary、QWidgetItem::maximumSize，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x4187f6ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::maximumSize() const */

void QWidgetItemV2::maximumSize(void)

{
  undefined4 *in_r0;
  int iVar1;
  QWidgetItemV2 *in_r1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)in_r1 + 0x20))();
  if (iVar1 == 0) {
    if (in_r1 == *(QWidgetItemV2 **)(*(int *)(*(int *)(in_r1 + 8) + 4) + 0x5c)) {
      updateCacheIfNecessary(in_r1);
      uVar2 = *(undefined4 *)(in_r1 + 0x20);
      *in_r0 = *(undefined4 *)(in_r1 + 0x1c);
      in_r0[1] = uVar2;
    }
    else {
      QWidgetItem::maximumSize();
    }
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  return;
}
