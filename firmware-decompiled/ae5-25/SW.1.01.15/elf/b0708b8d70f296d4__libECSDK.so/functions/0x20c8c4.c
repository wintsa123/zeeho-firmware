// 功能：功能未能确认。
// 名称：ENGINE_set_ciphers
// 地址：0x20c8c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_ciphers(ENGINE *e,ENGINE_CIPHERS_PTR f)

{
  *(ENGINE_CIPHERS_PTR *)(e + 0x24) = f;
  return 1;
}
