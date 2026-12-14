// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000ec274，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d138
// 地址：0x2d138
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d138(int param_1)

{
  if (param_1 == 0) {
    return DAT_000ec274;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}
