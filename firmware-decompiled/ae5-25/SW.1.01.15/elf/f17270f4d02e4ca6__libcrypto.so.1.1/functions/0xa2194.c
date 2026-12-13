// 功能：功能未能确认。
// 名称：CONF_set_default_method
// 地址：0xa2194
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_set_default_method(CONF_METHOD *meth)

{
  DAT_001dc970 = meth;
  return 1;
}
