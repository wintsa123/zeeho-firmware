// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_001b29d8
// 地址：0x1b29d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b29d8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_001a1090();
  if ((iVar1 == 0) && (iVar1 = FUN_001a0fa8(param_1), iVar1 == 0)) {
    iVar1 = FUN_001a1008(param_1);
    return iVar1 == 0;
  }
  return false;
}
