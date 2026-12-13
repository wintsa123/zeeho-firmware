// 功能：将 meth 写入 DAT_001db95c。
// 名称：DH_set_default_method
// 地址：0xacc7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DH_set_default_method(DH_METHOD *meth)

{
  DAT_001db95c = meth;
  return;
}
