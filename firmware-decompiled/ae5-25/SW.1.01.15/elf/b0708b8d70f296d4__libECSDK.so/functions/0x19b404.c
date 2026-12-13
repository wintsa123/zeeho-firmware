// 功能：功能未能确认。
// 名称：FUN_0019b404
// 地址：0x19b404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019b404(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = (*DAT_003624e4)();
  if (param_2 != 0 && iVar1 == 0) {
    (*DAT_003624e0)(param_1);
  }
  return iVar1;
}
