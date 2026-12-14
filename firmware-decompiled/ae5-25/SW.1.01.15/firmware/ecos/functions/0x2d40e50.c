// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1348、0x4000、0x2ea7，返回处理结果。
// 名称：FUN_ram_02d40e50
// 地址：0x2d40e50
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d40e50(int param_1)

{
  return (int)(short)(param_1 * (short)((short)(param_1 * (short)((short)(param_1 * ((param_1 *
                                                  0x1348 + 0x4000 >> 0xf) + -0x2ea7) + 0x4000 >> 0xf
                                                  ) + -0x15) + 0x4000 >> 0xf) + 0x7fff) + 0x4000 >>
                     0xf);
}
