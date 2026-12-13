// 功能：通过过程链接表转发对 Aws::Crt::Optional::~Optional 的调用。
// 名称：~Optional
// 地址：0x1af42c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<std::__cxx11::string>::~Optional(Optional<std::__cxx11::string> *this)

{
  ~Optional(this);
  return;
}
