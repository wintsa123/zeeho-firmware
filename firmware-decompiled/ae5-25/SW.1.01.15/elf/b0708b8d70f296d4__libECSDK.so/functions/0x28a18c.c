// 功能：析构 invalid_argument 对象。
// 名称：~invalid_argument
// 地址：0x28a18c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  ~invalid_argument(this);
  delete(this);
  return;
}
