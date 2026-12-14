// 功能：call_once 的线程局部 lambda：通过 __tls_get_addr 获取当前线程的 lambda#1 对象并调用它。
// 名称：operator()
// 地址：0x3ae158
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::call_once<std::function<void ()> const&>(std::once_flag&, std::function<void ()>
   const&)::{lambda()#2}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::
{lambda()#2}::operator()(_lambda___2_ *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_00670a54);
  {lambda()#1}::operator()((_lambda___1_ *)*puVar1);
  return;
}
