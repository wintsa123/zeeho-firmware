// 功能：将调用转交给 mod_timer。
// 名称：laptop_io_completion
// 地址：0xc046a594
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laptop_io_completion(int param_1)

{
  mod_timer(param_1 + 0x114,_DAT_c0842384 + -30000);
  return;
}
