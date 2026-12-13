// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Http::DefaultHttpClientFactory>
// 地址：0x320998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::construct<Aws::Http::DefaultHttpClientFactory>(Aws::Http::DefaultHttpClientFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::
construct<Aws::Http::DefaultHttpClientFactory>
          (new_allocator<Aws::Http::DefaultHttpClientFactory> *this,
          DefaultHttpClientFactory *param_1)

{
  DefaultHttpClientFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  Aws::Http::DefaultHttpClientFactory::DefaultHttpClientFactory(this_00);
  return;
}
