// 功能：根据 r0 的索引读取 VFP s0 至 s31，r0 接收 32 位原始数据。
// 名称：vfp_get_float
// 地址：0xc040a19c
// 组件：Linux
// 反编译器：Thumb 指令及 VFP 寄存器分派复核，手工还原伪 C

/* 仅描述已核实的索引 0 至 31。VFP_S 表示寄存器组，实际指令按 8 字节步长跳转，无范围检查。 */
uint vfp_get_float(uint index)
{
  return VFP_S[index];
}
