// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0009a9b4
// 地址：0x9a9b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

ushort FUN_0009a9b4(int param_1)

{
  return *(ushort *)(param_1 + 0x44) & *(short *)(param_1 + 0x36) * 2 - 1U;
}
