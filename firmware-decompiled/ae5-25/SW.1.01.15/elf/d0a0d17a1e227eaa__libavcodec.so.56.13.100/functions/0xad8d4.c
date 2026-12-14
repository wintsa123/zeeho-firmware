// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9514，读写参数对象字段。
// 名称：FUN_000ad8d4
// 地址：0xad8d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ad8d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  FUN_000a9514(param_1,param_2,param_2 + 1,param_3,param_3);
  FUN_000a9514(param_1 + 8,param_2 + 8,param_2 + 9,param_3,param_3);
  iVar1 = param_3 * 8;
  iVar2 = param_2 + 1 + iVar1;
  FUN_000a9514(param_1 + iVar1,param_2 + iVar1,iVar2,param_3,param_3);
  FUN_000a9514(param_1 + iVar1 + 8,param_2 + iVar1 + 8,iVar2 + 8,param_3,param_3);
  return;
}
