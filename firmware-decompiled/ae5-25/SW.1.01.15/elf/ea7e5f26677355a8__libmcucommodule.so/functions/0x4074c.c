// 功能：析构 Rule2 对象。
// 名称：~Rule2
// 地址：0x4074c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::~Rule2() */

Rule2 * __thiscall Rule2::~Rule2(Rule2 *this)

{
  *(undefined ***)this = &PTR_metaObject_00097d54;
  QObject::~QObject((QObject *)this);
  return this;
}
