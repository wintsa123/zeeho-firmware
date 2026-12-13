// 功能：析构 Optional 对象。
// 名称：~Optional
// 地址：0x2baf5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::string >::~Optional() */

Optional<std::__cxx11::string> * __thiscall
Aws::Crt::Optional<std::__cxx11::string>::~Optional(Optional<std::__cxx11::string> *this)

{
  if (*(int *)(this + 0x18) != 0) {
    std::__cxx11::string::~string(*(string **)(this + 0x18));
  }
  return this;
}
