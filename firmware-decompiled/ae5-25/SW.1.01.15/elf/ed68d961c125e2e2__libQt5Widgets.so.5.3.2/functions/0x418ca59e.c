// 功能：功能未能确认；可见对 QWidget::update 的调用。
// 名称：FUN_418ca59e
// 地址：0x418ca59e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418ca59e(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  QWidget *this;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  this = *(QWidget **)(param_1 + 4);
  local_30 = *(undefined4 *)(param_1 + 0x14c);
  uStack_2c = *(undefined4 *)(param_1 + 0x150);
  uStack_28 = *(undefined4 *)(param_1 + 0x154);
  uStack_24 = *(undefined4 *)(param_1 + 0x158);
  iVar3 = *(int *)(param_1 + 0x148);
  uVar1 = FUN_418739be(this,0x4a);
  iVar2 = FUN_418ca51a(param_1,param_2);
  if ((iVar2 == iVar3) || (uVar1 == 0)) {
    uVar1 = (uVar1 ^ 1) & 0xff;
  }
  else {
    QWidget::update(this,(QRect *)&local_30);
    QWidget::update(this,(QRect *)(param_1 + 0x14c));
  }
  return uVar1;
}
