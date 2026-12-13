// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
// 地址：0x3d3618
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >::type& std::get<0u,
   std::__cxx11::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession const>
   >(std::pair<std::__cxx11::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession
   const> >&) */

type * std::
       get<0u,std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
                 (pair *param_1)

{
  string *psVar1;

  psVar1 = __pair_get<0u>::
           __get<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
                     (param_1);
  return (type *)psVar1;
}
