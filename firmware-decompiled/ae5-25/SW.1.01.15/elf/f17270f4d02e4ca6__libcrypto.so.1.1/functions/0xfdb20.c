// 功能：功能未能确认。
// 名称：ENGINE_get_id
// 地址：0xfdb20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * ENGINE_get_id(ENGINE *e)

{
  return *(char **)e;
}
