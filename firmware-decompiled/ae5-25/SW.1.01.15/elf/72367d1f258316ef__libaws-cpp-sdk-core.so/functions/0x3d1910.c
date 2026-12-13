// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3d1910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*) */

void std::_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(shared_ptr *param_1)

{
  shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *)param_1);
  return;
}
