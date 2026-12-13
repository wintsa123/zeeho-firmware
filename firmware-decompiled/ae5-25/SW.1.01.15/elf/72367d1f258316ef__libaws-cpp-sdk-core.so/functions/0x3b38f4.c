// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3b38f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::string >::Optional() */

Optional<std::__cxx11::string> * __thiscall
Aws::Crt::Optional<std::__cxx11::string>::Optional(Optional<std::__cxx11::string> *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}
