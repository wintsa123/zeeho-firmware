// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x2257ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::fstream >::shared_ptr<std::allocator<std::fstream >, std::__cxx11::string
   const&, std::_Ios_Openmode&>(std::_Sp_alloc_shared_tag<std::allocator<std::fstream > >,
   std::__cxx11::string const&, std::_Ios_Openmode&) */

shared_ptr<std::fstream> * __thiscall
std::shared_ptr<std::fstream>::
shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
          (shared_ptr<std::fstream> *this,undefined4 param_2,type *param_3,type *param_4)

{
  string *psVar1;
  _Ios_Openmode *p_Var2;

  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  p_Var2 = forward<std::_Ios_Openmode&>(param_4);
  __shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
            ((__shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2> *)this,param_2,psVar1,p_Var2);
  return this;
}
