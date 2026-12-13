// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::AWSNullSigner>
// 地址：0x3e68d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::destroy<Aws::Client::AWSNullSigner>(Aws::Client::AWSNullSigner*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::destroy<Aws::Client::AWSNullSigner>
          (new_allocator<Aws::Client::AWSNullSigner> *this,AWSNullSigner *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
