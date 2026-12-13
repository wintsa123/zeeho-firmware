// 功能：功能未能确认。
// 名称：EC_KEY_set_flags
// 地址：0x1c8e18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_set_flags(EC_KEY *key,int flags)

{
  *(uint *)(key + 0x1c) = flags | *(uint *)(key + 0x1c);
  return;
}
