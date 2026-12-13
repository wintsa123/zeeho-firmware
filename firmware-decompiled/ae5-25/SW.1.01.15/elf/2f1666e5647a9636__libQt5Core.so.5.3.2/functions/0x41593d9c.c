// 功能：析构 QFactoryLoader 对象。
// 名称：~QFactoryLoader
// 地址：0x41593d9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::~QFactoryLoader() */

QFactoryLoader * __thiscall QFactoryLoader::~QFactoryLoader(QFactoryLoader *this)

{
  ~QFactoryLoader(this);
  operator_delete(this);
  return this;
}
