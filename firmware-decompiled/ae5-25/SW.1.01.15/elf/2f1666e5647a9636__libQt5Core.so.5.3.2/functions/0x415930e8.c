// 功能：析构 QPluginLoader 对象。
// 名称：~QPluginLoader
// 地址：0x415930e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::~QPluginLoader() */

QPluginLoader * __thiscall QPluginLoader::~QPluginLoader(QPluginLoader *this)

{
  *(undefined ***)this = &PTR_metaObject_41788f24;
  if (*(int *)(this + 8) != 0) {
    thunk_FUN_415974ac();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
