// 功能：返回表达式 (*param_1 ^ param_1[1] ^ param_1[2]) * 0x61c88647 >> 0x18 的值。
// 名称：cleancache_hash_key
// 地址：0xc048f3b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cleancache_hash_key(uint *param_1)

{
  return (*param_1 ^ param_1[1] ^ param_1[2]) * 0x61c88647 >> 0x18;
}
