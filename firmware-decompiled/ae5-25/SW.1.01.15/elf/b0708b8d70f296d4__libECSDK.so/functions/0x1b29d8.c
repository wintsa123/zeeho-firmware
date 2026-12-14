// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1090、FUN_001a0fa8、FUN_001a1008，根据条件分支处理，返回处理结果。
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
