// 功能：QFormLayout：设置 Layout。
// 名称：setLayout
// 地址：0x4187a2e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setLayout(int, QFormLayout::ItemRole, QLayout*) */

void __thiscall
QFormLayout::setLayout(QFormLayout *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 4);
  iVar1 = rowCount(this);
  if (iVar1 <= param_1) {
    FUN_41879fb4(uVar2,iVar1,(param_1 - iVar1) + 1);
  }
  FUN_41879c00(uVar2,param_1,param_3,param_4);
  return;
}
