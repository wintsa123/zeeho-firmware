// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2f34b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::S3::DefaultAsyncS3ExpressIdentityProvider*, std::chrono::duration<long
   long, std::ratio<60ll, 1ll> > >::_Tuple_impl(std::_Tuple_impl<1u,
   Aws::S3::DefaultAsyncS3ExpressIdentityProvider*, std::chrono::duration<long long,
   std::ratio<60ll, 1ll> > >&&) */

_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
* __thiscall
std::
_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
::_Tuple_impl(_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
              *this,_Tuple_impl *param_1)

{
  _Tuple_impl *p_Var1;
  type *ptVar2;
  type *ptVar3;
  DefaultAsyncS3ExpressIdentityProvider **ppDVar4;

  p_Var1 = (_Tuple_impl *)_M_tail(param_1);
  ptVar2 = move<std::_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>(p_Var1)
  ;
  _Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::_Tuple_impl
            ((_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> *)this,
             (_Tuple_impl *)ptVar2);
  ptVar3 = (type *)_M_head(param_1);
  ppDVar4 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>(ptVar3);
  _Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false>::
  _Head_base<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>
            ((_Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false> *)(this + 8),
             ppDVar4);
  return this;
}
