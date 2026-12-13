// 功能：功能未能确认。
// 名称：FUN_0019cf80
// 地址：0x19cf80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019cf80(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*DAT_003624ec)(1,8);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
