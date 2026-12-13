// 功能：功能未能确认。
// 名称：CONF_imodule_set_flags
// 地址：0xa2cb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CONF_imodule_set_flags(CONF_IMODULE *md,ulong flags)

{
  *(ulong *)(md + 0xc) = flags;
  return;
}
