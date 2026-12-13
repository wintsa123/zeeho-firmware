// 功能：功能未能确认。
// 名称：EC_KEY_clear_flags
// 地址：0x1c8e20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_clear_flags(EC_KEY *key,int flags)

{
  *(uint *)(key + 0x1c) = *(uint *)(key + 0x1c) & ~flags;
  return;
}
