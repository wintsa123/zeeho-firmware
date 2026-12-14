// 功能：实现 UI_set_method：设置、写入或发送数据；返回处理结果。
// 名称：UI_set_method
// 地址：0x1564d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

UI_METHOD * UI_set_method(UI *ui,UI_METHOD *meth)

{
  *(UI_METHOD **)ui = meth;
  return meth;
}
