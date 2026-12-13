// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x41e943d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<SpIconButton*>::~QList(QList<SpIconButton*> *this)

{
  ~QList(this);
  return;
}
