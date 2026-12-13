// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x2fa4a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::_M_ptr
          (__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this)

{
  _M_ptr(this);
  return;
}
