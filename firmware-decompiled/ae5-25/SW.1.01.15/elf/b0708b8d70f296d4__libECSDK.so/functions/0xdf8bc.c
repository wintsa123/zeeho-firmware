// 功能：通过过程链接表转发对 std::locale::_Impl::~_Impl 的调用。
// 名称：~_Impl
// 地址：0xdf8bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::locale::_Impl::~_Impl(_Impl *this)

{
  ~_Impl(this);
  return;
}
