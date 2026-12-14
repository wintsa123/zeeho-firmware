// 功能：实现 EC_KEY_get0_group：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_KEY_get0_group
// 地址：0xc8d7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_KEY_get0_group(EC_KEY *key)

{
  return *(EC_GROUP **)(key + 0xc);
}
