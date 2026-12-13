// 功能：功能未能确认；可见对 QComboBox::activated 的调用。
// 名称：FUN_418c9f00
// 地址：0x418c9f00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c9f00(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  QComboBox *this;
  int iVar2;
  int *piStack_14;

  iVar2 = param_1;
  piStack_14 = param_2;
  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 != 0) {
    this = *(QComboBox **)(param_1 + 4);
    FUN_418c9ea8((QString *)&piStack_14,param_1,param_2,extraout_r3,iVar2);
    QComboBox::activated(this,*param_2);
    QComboBox::activated(this,(QString *)&piStack_14);
    FUN_4186e0ca((QString *)&piStack_14);
  }
  return;
}
