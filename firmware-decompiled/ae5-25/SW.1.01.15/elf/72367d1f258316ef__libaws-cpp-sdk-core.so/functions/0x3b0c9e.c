// 功能：Optional：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b0c9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
Aws::Crt::Optional<std::__cxx11::string>::operator->(Optional<std::__cxx11::string> *this)

{
  return *(undefined4 *)(this + 0x18);
}
