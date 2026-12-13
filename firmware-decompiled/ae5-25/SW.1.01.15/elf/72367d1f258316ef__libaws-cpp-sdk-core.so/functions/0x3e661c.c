// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha1>
// 地址：0x3e661c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1>::destroy<Aws::Utils::Crypto::Sha1>(Aws::Utils::Crypto::Sha1*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1>::destroy<Aws::Utils::Crypto::Sha1>
          (new_allocator<Aws::Utils::Crypto::Sha1> *this,Sha1 *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
