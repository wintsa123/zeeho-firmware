// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，返回处理结果。
// 名称：FUN_00059590
// 地址：0x59590
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00059590(uint param_1)

{
  return 1 << (param_1 & 7) & (uint)*(byte *)(*(int *)(DAT_000d9a80 + 0x24) + (param_1 >> 3));
}
