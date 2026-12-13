// 功能：通过过程链接表转发对 std::__basic_file::~__basic_file 的调用。
// 名称：~__basic_file
// 地址：0xe119c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::__basic_file<char>::~__basic_file(__basic_file<char> *this)

{
  ~__basic_file(this);
  return;
}
