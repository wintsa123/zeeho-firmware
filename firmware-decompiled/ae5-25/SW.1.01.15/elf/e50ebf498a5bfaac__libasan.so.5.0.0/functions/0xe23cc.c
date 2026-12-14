// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00189984，读写参数对象字段。
// 名称：FUN_000e23cc
// 地址：0xe23cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e23cc(int param_1)

{
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | *(byte *)(param_1 + 0x9f);
  DAT_00189984 = *(undefined4 *)(param_1 + 0x20);
  return;
}
