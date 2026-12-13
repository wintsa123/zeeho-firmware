// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：get
// 地址：0x3b2720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reference_wrapper<Aws::Config::Profile::SsoSession const>::get() const */

undefined4 __thiscall
std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::get
          (reference_wrapper<Aws::Config::Profile::SsoSession_const> *this)

{
  return *(undefined4 *)this;
}
