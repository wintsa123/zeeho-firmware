// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x3d0f58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

void std::_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>(shared_ptr *param_1)

{
  shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)param_1);
  return;
}
