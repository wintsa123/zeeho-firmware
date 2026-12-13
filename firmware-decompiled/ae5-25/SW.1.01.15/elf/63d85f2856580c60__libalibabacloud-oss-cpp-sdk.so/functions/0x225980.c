// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x225980
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::fstream > >::construct<std::fstream,
   std::__cxx11::string const&, std::_Ios_Openmode&>(std::allocator<std::fstream >&, std::fstream*,
   std::__cxx11::string const&, std::_Ios_Openmode&) */

void std::allocator_traits<std::allocator<std::fstream>>::
     construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
               (allocator *param_1,fstream *param_2,string *param_3,_Ios_Openmode *param_4)

{
  string *psVar1;
  _Ios_Openmode *p_Var2;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  p_Var2 = forward<std::_Ios_Openmode&>((type *)param_4);
  __gnu_cxx::new_allocator<std::fstream>::
  construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
            ((new_allocator<std::fstream> *)param_1,param_2,psVar1,p_Var2);
  return;
}
