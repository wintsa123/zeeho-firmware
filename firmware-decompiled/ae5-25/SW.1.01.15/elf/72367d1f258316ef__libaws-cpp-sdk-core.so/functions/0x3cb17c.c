// 功能：功能未能确认。
// 名称：__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3cb17c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003cb190 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*
   std::__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&) */

shared_ptr *
std::
__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
