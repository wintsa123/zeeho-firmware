// 功能：功能未能确认；可见对 aws_credentials_new_from_string 的调用。
// 名称：aws_credentials_new_from_profile
// 地址：0x421986
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_credentials_new_from_profile(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00421958(param_2,DAT_00672914);
  iVar2 = FUN_00421958(param_2,DAT_00672918);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00421958(param_2,DAT_0067291c);
    uVar3 = aws_credentials_new_from_string(param_1,iVar1,iVar2,uVar3,0xff);
  }
  return uVar3;
}
