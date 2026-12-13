// 功能：析构 styleDelegate 对象。
// 名称：~styleDelegate
// 地址：0x41fe8ba0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* styleDelegate::~styleDelegate() */

styleDelegate * __thiscall styleDelegate::~styleDelegate(styleDelegate *this)

{
  ~styleDelegate(this);
  operator_delete(this,0xc);
  return this;
}
