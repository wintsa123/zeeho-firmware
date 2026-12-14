// 功能：实现 __get_helper<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>：查询、读取或获取所需数据；调用 std::chrono::duration<long long, std::ratio<60ll, 1ll> >>、std::__get_helper<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>、_M_head。
// 名称：__get_helper<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
// 地址：0x30e2d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::chrono::duration<long long, std::ratio<60ll, 1ll> >& std::__get_helper<2u,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >>(std::_Tuple_impl<2u,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >>&) */

duration *
std::__get_helper<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>(_Tuple_impl *param_1)

{
  duration *pdVar1;

  pdVar1 = (duration *)
           _Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::_M_head(param_1);
  return pdVar1;
}
