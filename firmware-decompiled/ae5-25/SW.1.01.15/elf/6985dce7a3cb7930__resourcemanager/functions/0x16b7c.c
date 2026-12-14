// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016b5a，返回处理结果。
// 名称：FUN_00016b7c
// 地址：0x16b7c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00016b7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00016b5a(param_3);
  iVar2 = FUN_00016b5a(param_2,param_3);
  return iVar1 - iVar2;
}
