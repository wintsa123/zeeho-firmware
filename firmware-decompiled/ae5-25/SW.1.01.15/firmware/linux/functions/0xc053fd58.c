// 功能：将调用转交给 crc32_generic_shift。
// 名称：crc32_le_shift
// 地址：0xc053fd58
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc32_le_shift(undefined4 param_1,undefined4 param_2)

{
  crc32_generic_shift(param_1,param_2,0xedb88320);
  return;
}
