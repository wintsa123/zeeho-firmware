// 功能：返回表达式 param_1 + (param_2 >> 0xc) < 0x100001 的值。
// 名称：valid_mmap_phys_addr_range
// 地址：0xc0413750
// 组件：Linux
// 反编译器：Ghidra 12.2

bool valid_mmap_phys_addr_range(int param_1,uint param_2)

{
  return param_1 + (param_2 >> 0xc) < 0x100001;
}
