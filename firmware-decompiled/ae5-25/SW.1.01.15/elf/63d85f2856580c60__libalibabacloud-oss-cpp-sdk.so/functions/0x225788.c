// 功能：功能未能确认。
// 名称：allocate_shared<std::fstream,std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x225788
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::fstream > std::allocate_shared<std::fstream, std::allocator<std::fstream >,
   std::__cxx11::string const&, std::_Ios_Openmode&>(std::allocator<std::fstream > const&,
   std::__cxx11::string const&, std::_Ios_Openmode&) */

allocator *
std::
allocate_shared<std::fstream,std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
          (allocator *param_1,string *param_2,_Ios_Openmode *param_3)

{
  string *psVar1;
  _Ios_Openmode *p_Var2;
  type *in_r3;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  p_Var2 = forward<std::_Ios_Openmode&>(in_r3);
  shared_ptr<std::fstream>::
  shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
            ((shared_ptr<std::fstream> *)param_1,param_2,psVar1,p_Var2);
  return param_1;
}
