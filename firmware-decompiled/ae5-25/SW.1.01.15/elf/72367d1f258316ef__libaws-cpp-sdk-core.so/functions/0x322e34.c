// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Crt::Http::HttpRequest>
// 地址：0x322e34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::destroy<Aws::Crt::Http::HttpRequest>(Aws::Crt::Http::HttpRequest*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::destroy<Aws::Crt::Http::HttpRequest>
          (new_allocator<Aws::Crt::Http::HttpRequest> *this,HttpRequest *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
