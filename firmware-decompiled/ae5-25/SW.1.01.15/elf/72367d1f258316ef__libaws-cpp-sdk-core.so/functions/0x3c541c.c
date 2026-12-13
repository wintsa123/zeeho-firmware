// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3c541c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string*, Aws::ArrayDeleter<std::__cxx11::string >
   >::_Tuple_impl() */

_Tuple_impl<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>> * __thiscall
std::_Tuple_impl<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>::_Tuple_impl
          (_Tuple_impl<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>> *this)

{
  _Tuple_impl<1u,Aws::ArrayDeleter<std::__cxx11::string>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::ArrayDeleter<std::__cxx11::string>> *)this);
  _Head_base<0u,std::__cxx11::string*,false>::_Head_base
            ((_Head_base<0u,std::__cxx11::string*,false> *)this);
  return this;
}
