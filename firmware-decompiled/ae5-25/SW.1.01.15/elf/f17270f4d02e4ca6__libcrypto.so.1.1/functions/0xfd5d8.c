// 功能：功能未能确认；可见对 ENGINE_register_ciphers、ENGINE_register_digests 的调用。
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
