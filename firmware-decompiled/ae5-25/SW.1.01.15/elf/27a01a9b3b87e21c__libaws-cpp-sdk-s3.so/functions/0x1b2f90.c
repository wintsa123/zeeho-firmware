// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>
// 地址：0x1b2f90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>
                 (_Tuple_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>
                     (param_1);
  return ptVar1;
}
