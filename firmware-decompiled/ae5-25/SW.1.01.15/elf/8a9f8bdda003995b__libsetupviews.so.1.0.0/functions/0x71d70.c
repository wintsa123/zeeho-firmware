// 功能：析构 DiParental2 对象。
// 名称：~DiParental2
// 地址：0x71d70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental2::~DiParental2() */

DiParental2 * __thiscall DiParental2::~DiParental2(DiParental2 *this)

{
  ~DiParental2(this);
  operator_delete(this,0x14);
  return this;
}
