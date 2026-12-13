// 功能：析构 overflow_error 对象。
// 名称：~overflow_error
// 地址：0x28a534
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~overflow_error() */

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  ~overflow_error(this);
  delete(this);
  return;
}
