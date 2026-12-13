// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：EC_GROUP_get_seed_len
// 地址：0xc96b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t EC_GROUP_get_seed_len(EC_GROUP *param_1)

{
  return *(size_t *)(param_1 + 0x20);
}
