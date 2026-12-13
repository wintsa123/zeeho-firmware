// 功能：析构 QGenericPlugin 对象。
// 名称：~QGenericPlugin
// 地址：0x41ad8270
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGenericPlugin::~QGenericPlugin() */

QGenericPlugin * __thiscall QGenericPlugin::~QGenericPlugin(QGenericPlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf310c;
  QObject::~QObject((QObject *)this);
  return this;
}
