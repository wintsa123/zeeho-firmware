// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x3e6810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>(Aws::Crt::Auth::Sigv4HttpRequestSigner*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
          (new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *this,
          Sigv4HttpRequestSigner *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
