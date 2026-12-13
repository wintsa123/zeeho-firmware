// 功能：功能未能确认。
// 名称：UI_set_method
// 地址：0x217cfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

UI_METHOD * UI_set_method(UI *ui,UI_METHOD *meth)

{
  *(UI_METHOD **)ui = meth;
  return meth;
}
