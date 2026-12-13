// 功能：交换两个值。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
// 地址：0x2ec7b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<void (*)(std::_Any_data const&,
   Aws::Client::AWSError<Aws::S3::S3Errors> const&)> >, std::is_move_constructible<void
   (*)(std::_Any_data const&, Aws::Client::AWSError<Aws::S3::S3Errors> const&)>,
   std::is_move_assignable<void (*)(std::_Any_data const&, Aws::Client::AWSError<Aws::S3::S3Errors>
   const&)> >::value, void>::type std::swap<void (*)(std::_Any_data const&,
   Aws::Client::AWSError<Aws::S3::S3Errors> const&)>(void (*&)(std::_Any_data const&,
   Aws::Client::AWSError<Aws::S3::S3Errors> const&), void (*&)(std::_Any_data const&,
   Aws::Client::AWSError<Aws::S3::S3Errors> const&)) */

void std::swap<void(*)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
               (_func_void__Any_data_ptr_AWSError_ptr *param_1,
               _func_void__Any_data_ptr_AWSError_ptr *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
                     (param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
                     (param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
                     ((_func_void__Any_data_ptr_AWSError_ptr *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
