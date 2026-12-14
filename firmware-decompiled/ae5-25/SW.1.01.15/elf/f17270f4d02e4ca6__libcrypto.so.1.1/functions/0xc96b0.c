// 功能：实现 EC_GROUP_get0_seed：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_GROUP_get0_seed
// 地址：0xc96b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * EC_GROUP_get0_seed(EC_GROUP *x)

{
  return *(uchar **)(x + 0x1c);
}
