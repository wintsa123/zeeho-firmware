// 功能：实现 autoSipEnabled：处理相关业务逻辑；调用 QApplication::autoSipEnabled，返回处理结果。
// 名称：autoSipEnabled
// 地址：0x4186ef2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::autoSipEnabled() const */

undefined1 QApplication::autoSipEnabled(void)

{
  return QApplicationPrivate::autoSipEnabled;
}
