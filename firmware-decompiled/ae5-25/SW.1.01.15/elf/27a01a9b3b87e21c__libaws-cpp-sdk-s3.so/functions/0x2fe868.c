// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0x2fe868
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::chrono::duration<long long, std::ratio<60ll, 1ll> >
   >::_M_head(std::_Tuple_impl<2u, std::chrono::duration<long long, std::ratio<60ll, 1ll> > >&) */

undefined4
std::_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::_M_head
          (_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false>::_M_head
                    ((_Head_base *)param_1);
  return uVar1;
}
