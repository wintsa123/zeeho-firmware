// 功能：实现 EC_KEY_get0_public_key：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_KEY_get0_public_key
// 地址：0xc8dec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_POINT * EC_KEY_get0_public_key(EC_KEY *key)

{
  return *(EC_POINT **)(key + 0x10);
}
