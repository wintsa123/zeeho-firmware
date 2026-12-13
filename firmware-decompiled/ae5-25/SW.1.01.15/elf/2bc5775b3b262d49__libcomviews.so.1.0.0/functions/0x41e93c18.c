// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x41e93c18
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMap<QString,SpHomeIcon*>::~QMap(QMap<QString,SpHomeIcon*> *this)

{
  ~QMap(this);
  return;
}
