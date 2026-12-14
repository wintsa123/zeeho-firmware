// 功能：实现 ENGINE_get_RSA：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_RSA
// 地址：0xff79c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA_METHOD * ENGINE_get_RSA(ENGINE *e)

{
  return *(RSA_METHOD **)(e + 8);
}
