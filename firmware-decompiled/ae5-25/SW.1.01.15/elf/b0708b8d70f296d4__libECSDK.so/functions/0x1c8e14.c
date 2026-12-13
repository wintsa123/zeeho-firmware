// 功能：功能未能确认。
// 名称：EC_KEY_get_flags
// 地址：0x1c8e14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_get_flags(EC_KEY *key)

{
  return *(int *)(key + 0x1c);
}
