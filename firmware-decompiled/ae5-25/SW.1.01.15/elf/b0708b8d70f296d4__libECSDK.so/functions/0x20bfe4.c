// 功能：将 meth 写入 DAT_00372d50。
// 名称：DSO_set_default_method
// 地址：0x20bfe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DSO_set_default_method(DSO_METHOD *meth)

{
  DAT_00372d50 = meth;
  return;
}
