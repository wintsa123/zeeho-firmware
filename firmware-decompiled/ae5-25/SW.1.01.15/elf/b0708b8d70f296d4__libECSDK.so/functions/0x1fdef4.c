// 功能：功能未能确认。
// 名称：EC_GROUP_get0_seed
// 地址：0x1fdef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * EC_GROUP_get0_seed(EC_GROUP *x)

{
  return *(uchar **)(x + 0x3c);
}
