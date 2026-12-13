// 功能：返回表达式 (int)param_1 * (int)param_2 + 0x4000 >> 0xf 的值。
// 名称：__gnu_mulhq3
// 地址：0x420d2a18
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2ae8) */

int __gnu_mulhq3(short param_1,short param_2)

{
  return (int)param_1 * (int)param_2 + 0x4000 >> 0xf;
}
