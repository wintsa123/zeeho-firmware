// 功能：析构 shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> 数组区间的元素，回收共享令牌提供者引用。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
// 地址：0x3c3e80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*) */

void std::_Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  _Destroy_aux<false>::__destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
            (param_1,param_2);
  return;
}
