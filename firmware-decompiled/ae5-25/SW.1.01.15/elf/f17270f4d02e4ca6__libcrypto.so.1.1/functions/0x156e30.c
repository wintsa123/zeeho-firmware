// 功能：将 meth 写入 DAT_001dc280。
// 名称：UI_set_default_method
// 地址：0x156e30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void UI_set_default_method(UI_METHOD *meth)

{
  DAT_001dc280 = meth;
  return;
}
