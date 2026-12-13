// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3bd42a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, Aws::ArrayDeleter<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> * __thiscall
std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::operator=
          (unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this,
          _func_decltype_nullptr *param_1)

{
  reset(this,(string *)0x0);
  return this;
}
