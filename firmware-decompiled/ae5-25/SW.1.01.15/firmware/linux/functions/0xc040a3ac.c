// 功能：根据 r0 的索引读取 VFP d0 至 d31，r0、r1 接收 64 位原始数据。索引 32 返回零。
// 名称：vfp_get_double
// 地址：0xc040a3ac
// 组件：Linux
// 反编译器：Thumb 指令及 VFP 寄存器分派复核，手工还原伪 C

/* 仅描述已核实的索引 0 至 32。VFP_D 表示寄存器组，实际指令按 8 字节步长跳转，无范围检查。 */
ulonglong vfp_get_double(uint index)
{
  if (index == 32)
    return 0;
  return VFP_D[index];
}
