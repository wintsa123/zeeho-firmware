// 功能：实现 ENGINE_register_complete：初始化、分配或创建对象并建立所需关联；调用 ENGINE_register_ciphers、ENGINE_register_digests、ENGINE_register_RSA、ENGINE_register_DSA、ENGINE_register_DH，返回处理结果。
// 名称：ENGINE_register_complete
// 地址：0xfd5d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_register_complete(ENGINE *e)

{
  ENGINE_register_ciphers(e);
  ENGINE_register_digests(e);
  ENGINE_register_RSA(e);
  ENGINE_register_DSA(e);
  ENGINE_register_DH(e);
  ENGINE_register_EC(e);
  ENGINE_register_RAND(e);
  ENGINE_register_pkey_meths(e);
  ENGINE_register_pkey_asn1_meths(e);
  return 1;
}
