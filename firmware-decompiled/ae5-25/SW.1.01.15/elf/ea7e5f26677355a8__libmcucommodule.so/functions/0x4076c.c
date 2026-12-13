// 功能：析构 Rule2 对象。
// 名称：~Rule2
// 地址：0x4076c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::~Rule2() */

Rule2 * __thiscall Rule2::~Rule2(Rule2 *this)

{
  ~Rule2(this);
  operator_delete(this);
  return this;
}
