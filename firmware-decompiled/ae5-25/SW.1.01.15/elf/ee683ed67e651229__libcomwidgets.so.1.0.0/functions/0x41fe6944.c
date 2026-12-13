// 功能：析构 SpMaskBackground 对象。
// 名称：~SpMaskBackground
// 地址：0x41fe6944
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::~SpMaskBackground() */

SpMaskBackground * __thiscall SpMaskBackground::~SpMaskBackground(SpMaskBackground *this)

{
  ~SpMaskBackground(this);
  operator_delete(this,0x38);
  return this;
}
