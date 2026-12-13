// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Http::DefaultHttpClientFactory>
// 地址：0x320eac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::destroy<Aws::Http::DefaultHttpClientFactory>(Aws::Http::DefaultHttpClientFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::
destroy<Aws::Http::DefaultHttpClientFactory>
          (new_allocator<Aws::Http::DefaultHttpClientFactory> *this,
          DefaultHttpClientFactory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
