// 功能：通过过程链接表转发对 std::bad_exception::~bad_exception 的调用。
// 名称：~bad_exception
// 地址：0xe9400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
  return;
}
