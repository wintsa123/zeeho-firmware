// 功能：将 meth 写入 DAT_00372dbc。
// 名称：UI_set_default_method
// 地址：0x217c78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void UI_set_default_method(UI_METHOD *meth)

{
  DAT_00372dbc = meth;
  return;
}
