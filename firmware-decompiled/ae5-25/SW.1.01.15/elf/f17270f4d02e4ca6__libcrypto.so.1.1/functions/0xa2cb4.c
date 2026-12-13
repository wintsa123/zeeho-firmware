// 功能：功能未能确认。
// 名称：CONF_imodule_get_flags
// 地址：0xa2cb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong CONF_imodule_get_flags(CONF_IMODULE *md)

{
  return *(ulong *)(md + 0xc);
}
