// 功能：把 std::shared_ptr<Aws::Client::AWSAuthSigner> 源区间迁移到目标存储（__relocate_a）：按元素类型分派 __relocate_a_1 或 __builtin_memmove，返回目标末指针。
// 名称：__relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
// 地址：0x3d1c52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&) */

shared_ptr *
std::
__relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;

  psVar1 = __niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_1);
  psVar2 = __niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_2);
  psVar3 = __niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_3);
  psVar1 = __relocate_a_1<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
                     (psVar1,psVar2,psVar3,param_4);
  return psVar1;
}
