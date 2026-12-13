// 功能：功能未能确认；可见对 QWidget::testAttribute_helper 的调用。
// 名称：FUN_418739be
// 地址：0x418739be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418739be(int param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 0x20) {
    return (uint)((1 << (param_2 & 0xff) & *(uint *)(*(int *)(param_1 + 0x14) + 4)) != 0);
  }
  uVar1 = QWidget::testAttribute_helper();
  return uVar1;
}
