// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c2a84，读写参数对象字段。
// 名称：FUN_0001f1d0
// 地址：0x1f1d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f1d0(int param_1)

{
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | *(byte *)(param_1 + 0x9f);
  DAT_000c2a84 = *(undefined4 *)(param_1 + 0x20);
  return;
}
