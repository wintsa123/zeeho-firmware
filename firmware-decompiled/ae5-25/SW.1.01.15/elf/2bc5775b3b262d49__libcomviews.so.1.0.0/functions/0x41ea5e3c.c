// 功能：析构 ComToast 对象。
// 名称：~ComToast
// 地址：0x41ea5e3c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::~ComToast() */

ComToast * __thiscall ComToast::~ComToast(ComToast *this)

{
  ~ComToast(this);
  operator_delete(this,0x20);
  return this;
}
