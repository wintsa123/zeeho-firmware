// 功能：交换两个值。
// 名称：swap<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
// 地址：0x2e0866
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   (*)(std::_Any_data const&, Aws::S3::S3Client const&)> >,
   std::is_move_constructible<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (*)(std::_Any_data
   const&, Aws::S3::S3Client const&)>,
   std::is_move_assignable<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (*)(std::_Any_data
   const&, Aws::S3::S3Client const&)> >::value, void>::type
   std::swap<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (*)(std::_Any_data const&,
   Aws::S3::S3Client const&)>(std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   (*&)(std::_Any_data const&, Aws::S3::S3Client const&),
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (*&)(std::_Any_data const&, Aws::S3::S3Client
   const&)) */

void std::
     swap<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
               (_func_shared_ptr__Any_data_ptr_S3Client_ptr *param_1,
               _func_shared_ptr__Any_data_ptr_S3Client_ptr *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*&)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
                     (param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*&)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
                     (param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*&)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
                     ((_func_shared_ptr__Any_data_ptr_S3Client_ptr *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
