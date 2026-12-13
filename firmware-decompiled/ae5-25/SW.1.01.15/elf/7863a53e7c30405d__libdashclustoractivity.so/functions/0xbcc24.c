// 功能：析构 CustomFunction 对象。
// 名称：~CustomFunction
// 地址：0xbcc24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::~CustomFunction() */

CustomFunction * __thiscall CustomFunction::~CustomFunction(CustomFunction *this)

{
  ~CustomFunction(this);
  operator_delete(this,0xb4);
  return this;
}
