// 功能：功能未能确认。
// 名称：uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
// 地址：0x3d18d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003d18ec */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*
   std::uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>(std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*) */

shared_ptr *
std::
uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
