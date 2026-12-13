// 功能：将 meth 写入 DAT_00372d4c。
// 名称：ECDSA_set_default_method
// 地址：0x2088f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_set_default_method(ECDSA_METHOD *meth)

{
  DAT_00372d4c = meth;
  return;
}
