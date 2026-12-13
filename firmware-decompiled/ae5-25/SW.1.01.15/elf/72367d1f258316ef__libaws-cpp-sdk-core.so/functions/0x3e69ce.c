// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Internal::ECSCredentialsClient>
// 地址：0x3e69ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::destroy<Aws::Internal::ECSCredentialsClient>(Aws::Internal::ECSCredentialsClient*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::
destroy<Aws::Internal::ECSCredentialsClient>
          (new_allocator<Aws::Internal::ECSCredentialsClient> *this,ECSCredentialsClient *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
