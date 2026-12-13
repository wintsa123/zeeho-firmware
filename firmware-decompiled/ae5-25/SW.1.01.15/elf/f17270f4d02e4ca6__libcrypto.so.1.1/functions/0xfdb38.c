// 功能：功能未能确认。
// 名称：ENGINE_get_flags
// 地址：0xfdb38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_get_flags(ENGINE *e)

{
  return *(int *)(e + 0x4c);
}
