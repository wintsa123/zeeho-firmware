// 功能：功能未能确认。
// 名称：EC_KEY_clear_flags
// 地址：0xc8f68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_clear_flags(EC_KEY *key,int flags)

{
  *(uint *)(key + 0x24) = *(uint *)(key + 0x24) & ~flags;
  return;
}
