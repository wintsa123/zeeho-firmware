// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Crt::Auth::Credentials>
// 地址：0x3e6842
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::destroy<Aws::Crt::Auth::Credentials>(Aws::Crt::Auth::Credentials*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::destroy<Aws::Crt::Auth::Credentials>
          (new_allocator<Aws::Crt::Auth::Credentials> *this,Credentials *param_1)

{
  Aws::Crt::Auth::Credentials::~Credentials(param_1);
  return;
}
