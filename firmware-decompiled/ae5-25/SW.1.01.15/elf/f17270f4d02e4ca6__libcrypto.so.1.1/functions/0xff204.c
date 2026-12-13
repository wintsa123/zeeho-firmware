// 功能：功能未能确认。
// 名称：ENGINE_get_DH
// 地址：0xff204
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH_METHOD * ENGINE_get_DH(ENGINE *e)

{
  return *(DH_METHOD **)(e + 0x10);
}
