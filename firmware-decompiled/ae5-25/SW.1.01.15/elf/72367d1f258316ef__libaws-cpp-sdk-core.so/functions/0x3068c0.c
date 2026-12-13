// 功能：通过过程链接表转发对 std::reference_wrapper::get 的调用。
// 名称：get
// 地址：0x3068c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::get
          (reference_wrapper<Aws::Config::Profile::SsoSession_const> *this)

{
  get(this);
  return;
}
