// 功能：析构 QAccessiblePlugin 对象。
// 名称：~QAccessiblePlugin
// 地址：0x41ad7984
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessiblePlugin::~QAccessiblePlugin() */

QAccessiblePlugin * __thiscall QAccessiblePlugin::~QAccessiblePlugin(QAccessiblePlugin *this)

{
  ~QAccessiblePlugin(this);
  operator_delete(this);
  return this;
}
