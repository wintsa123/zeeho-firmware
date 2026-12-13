// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::AWSAuthEventStreamV4Signer>
// 地址：0x3e6870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::destroy<Aws::Client::AWSAuthEventStreamV4Signer>(Aws::Client::AWSAuthEventStreamV4Signer*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::
destroy<Aws::Client::AWSAuthEventStreamV4Signer>
          (new_allocator<Aws::Client::AWSAuthEventStreamV4Signer> *this,
          AWSAuthEventStreamV4Signer *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
