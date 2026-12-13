// 功能：通过过程链接表转发对 std::shared_ptr::~shared_ptr 的调用。
// 名称：~shared_ptr
// 地址：0x15e7ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::shared_ptr<std::streambuf>::~shared_ptr(shared_ptr<std::streambuf> *this)

{
  ~shared_ptr(this);
  return;
}
