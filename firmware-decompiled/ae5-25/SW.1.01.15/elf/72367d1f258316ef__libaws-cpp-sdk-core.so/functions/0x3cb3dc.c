// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x3cb3dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>
   >::destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
          (new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *this,shared_ptr *param_1)

{
  std::shared_ptr<Aws::Client::AWSAuthSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthSigner> *)param_1);
  return;
}
