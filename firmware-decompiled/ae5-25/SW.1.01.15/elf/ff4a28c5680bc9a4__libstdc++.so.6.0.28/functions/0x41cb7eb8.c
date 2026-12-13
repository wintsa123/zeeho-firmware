// 功能：析构 invalid_argument 对象。
// 名称：~invalid_argument
// 地址：0x41cb7eb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  ~invalid_argument(this);
  delete(this);
  return;
}
