// 功能：实现 __relocate_object_a<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSA…：处理相关业务逻辑；调用 std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >、std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>、move<std::shared_pt…
// 名称：__relocate_object_a<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
// 地址：0x30324c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&) */

void std::
     __relocate_object_a<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  type *ptVar1;
  shared_ptr *psVar2;

  ptVar1 = move<std::shared_ptr<Aws::Client::AWSAuthSigner>&>(param_2);
  allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::
  construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>>
            (param_3,param_1,ptVar1);
  psVar2 = __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(param_2);
  allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::
  destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>(param_3,psVar2);
  return;
}
