// 功能：功能未能确认。
// 名称：ENGINE_set_ciphers
// 地址：0xff140
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_ciphers(ENGINE *e,ENGINE_CIPHERS_PTR f)

{
  *(ENGINE_CIPHERS_PTR *)(e + 0x1c) = f;
  return 1;
}
