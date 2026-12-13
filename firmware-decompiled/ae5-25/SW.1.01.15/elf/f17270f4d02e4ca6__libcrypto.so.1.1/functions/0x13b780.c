// 功能：将 meth 写入 DAT_001dc14c。
// 名称：RSA_set_default_method
// 地址：0x13b780
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_set_default_method(RSA_METHOD *meth)

{
  DAT_001dc14c = meth;
  return;
}
