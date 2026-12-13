// 功能：功能未能确认。
// 名称：ENGINE_get_name
// 地址：0x1ccdd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ENGINE_get_name(ENGINE *e)

{
  return *(char **)(e + 4);
}
