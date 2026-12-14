// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，返回处理结果。
// 名称：FUN_0008f5c0
// 地址：0x8f5c0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008f5c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_0009d99a();
  return iVar1 + param_3;
}
