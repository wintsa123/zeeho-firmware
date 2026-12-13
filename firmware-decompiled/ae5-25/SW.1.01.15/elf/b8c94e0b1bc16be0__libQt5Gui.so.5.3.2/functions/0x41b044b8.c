// 功能：析构 QIconEnginePlugin 对象。
// 名称：~QIconEnginePlugin
// 地址：0x41b044b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEnginePlugin::~QIconEnginePlugin() */

QIconEnginePlugin * __thiscall QIconEnginePlugin::~QIconEnginePlugin(QIconEnginePlugin *this)

{
  ~QIconEnginePlugin(this);
  operator_delete(this);
  return this;
}
