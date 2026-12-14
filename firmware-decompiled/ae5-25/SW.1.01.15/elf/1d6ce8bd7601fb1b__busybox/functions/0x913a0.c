// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025240，返回处理结果。
// 名称：FUN_000913a0
// 地址：0x913a0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000913a0(void)

{
  int iVar1;

  iVar1 = FUN_00025240();
  return *(undefined4 *)(iVar1 + 8);
}
