// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b38，返回处理结果。
// 名称：FUN_00019b5e
// 地址：0x19b5e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00019b5e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00019b38(param_3);
  iVar2 = FUN_00019b38(param_2,param_3);
  return iVar1 - iVar2;
}
