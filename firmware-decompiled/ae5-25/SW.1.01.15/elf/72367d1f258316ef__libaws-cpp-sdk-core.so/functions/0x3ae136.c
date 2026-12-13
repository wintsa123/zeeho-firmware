// 功能：功能未能确认；可见对 lambda 的调用。
// 名称：operator()
// 地址：0x3ae136
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::call_once<std::function<void ()> const&>(std::once_flag&, std::function<void ()>
   const&)::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::
{lambda()#1}::operator()(_lambda___1_ *this)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>const&>(*(type **)this);
  __invoke<std::function<void()>const&>(pfVar1);
  return;
}
