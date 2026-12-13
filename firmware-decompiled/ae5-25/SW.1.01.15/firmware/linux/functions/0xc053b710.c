// 功能：返回表达式 0x1f - LZCOUNT(param_1 & -param_1) 的值。
// 名称：__ctzdi2
// 地址：0xc053b710
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ctzdi2(uint param_1)

{
  return 0x1f - LZCOUNT(param_1 & -param_1);
}
