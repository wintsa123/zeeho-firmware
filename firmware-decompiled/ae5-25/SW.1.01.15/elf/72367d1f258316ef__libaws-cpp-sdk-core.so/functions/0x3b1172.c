// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3b1172
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::vector(std::initializer_list<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   const&) */

_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
          (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
          undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_base
            (param_1,param_4);
  uVar1 = initializer_list<std::__cxx11::string>::begin
                    ((initializer_list<std::__cxx11::string> *)&local_24);
  uVar2 = initializer_list<std::__cxx11::string>::end
                    ((initializer_list<std::__cxx11::string> *)&local_24);
  _M_range_initialize<std::__cxx11::string_const*>(local_1c,uVar1,uVar2);
  return local_1c;
}
