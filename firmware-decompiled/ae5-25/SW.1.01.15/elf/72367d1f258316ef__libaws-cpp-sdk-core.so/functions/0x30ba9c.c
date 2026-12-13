// 功能：通过过程链接表转发对 std::call_once(std::once_flag&,std::functionconst&)::{lambda()#2}::operator() 的调用。
// 名称：operator()
// 地址：0x30ba9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::
{lambda()#2}::operator()(_lambda___2_ *this)

{
  operator()(this);
  return;
}
