// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0x3deb8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<3u, std::__cxx11::string, bool>::_M_head(std::_Tuple_impl<3u,
   std::__cxx11::string, bool>&) */

undefined4 std::_Tuple_impl<3u,std::__cxx11::string,bool>::_M_head(_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<3u,std::__cxx11::string,false>::_M_head((_Head_base *)(param_1 + 4));
  return uVar1;
}
