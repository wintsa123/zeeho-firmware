// 功能：实现 minimumSize：检查条件或比较数据并返回判断结果；调用 QWidgetItemV2::minimumSize、updateCacheIfNecessary、QWidgetItem::minimumSize，根据条件分支处理，返回处理结果。
// 名称：minimumSize
// 地址：0x4187f670
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::minimumSize() const */

void QWidgetItemV2::minimumSize(void)

{
  undefined4 *in_r0;
  int iVar1;
  QWidgetItemV2 *in_r1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)in_r1 + 0x20))();
  if (iVar1 == 0) {
    if (in_r1 == *(QWidgetItemV2 **)(*(int *)(*(int *)(in_r1 + 8) + 4) + 0x5c)) {
      updateCacheIfNecessary(in_r1);
      uVar2 = *(undefined4 *)(in_r1 + 0x10);
      *in_r0 = *(undefined4 *)(in_r1 + 0xc);
      in_r0[1] = uVar2;
    }
    else {
      QWidgetItem::minimumSize();
    }
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  return;
}
