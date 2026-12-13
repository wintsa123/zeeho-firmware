// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_419432be
// 地址：0x419432be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_419432be(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r3;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar2 = param_1 + 0x308;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_41943144(iVar2);
  if (iVar1 == 0) {
    FUN_41943250(iVar2,param_2,&uStack_14,extraout_r3,param_1);
  }
  return iVar1 == 0;
}
