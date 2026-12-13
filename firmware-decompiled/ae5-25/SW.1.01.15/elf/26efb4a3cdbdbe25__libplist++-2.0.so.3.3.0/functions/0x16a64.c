// 功能：析构 Data 对象。
// 名称：~Data
// 地址：0x16a64
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::~Data() */

Data * __thiscall PList::Data::~Data(Data *this)

{
  *(undefined ***)this = &PTR__Data_00028df0;
  Node::~Node((Node *)this);
  return this;
}
