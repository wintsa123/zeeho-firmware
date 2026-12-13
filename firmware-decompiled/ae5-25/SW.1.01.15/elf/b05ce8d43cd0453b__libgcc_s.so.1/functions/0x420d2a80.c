// 功能：返回表达式 (uint)param_2 * (uint)param_1 + 0x80 >> 8 的值。
// 名称：__gnu_muluha3
// 地址：0x420d2a80
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2f6a) */

uint __gnu_muluha3(ushort param_1,ushort param_2)

{
  return (uint)param_2 * (uint)param_1 + 0x80 >> 8;
}
