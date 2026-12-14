// 功能：实现 ENGINE_get_ciphers：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_ciphers
// 地址：0xff0fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_CIPHERS_PTR ENGINE_get_ciphers(ENGINE *e)

{
  return *(ENGINE_CIPHERS_PTR *)(e + 0x1c);
}
