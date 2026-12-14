// 功能：销毁 shared_ptr<Aws::Auth::AWSCredentialsProvider> 数组区间内元素，递减各凭证提供者的引用计数。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
// 地址：0x3c35da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

void std::_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  _Destroy_aux<false>::__destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
            (param_1,param_2);
  return;
}
