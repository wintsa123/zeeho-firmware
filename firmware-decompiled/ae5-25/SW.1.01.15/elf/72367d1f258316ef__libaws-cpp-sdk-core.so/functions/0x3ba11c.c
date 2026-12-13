// 功能：功能未能确认。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3ba11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&) */

void std::
     _Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  _Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>(param_1,param_2);
  return;
}
