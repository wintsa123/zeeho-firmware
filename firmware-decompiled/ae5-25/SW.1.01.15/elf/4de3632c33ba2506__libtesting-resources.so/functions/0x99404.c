// 功能：通过过程链接表转发对 std::less::operator() 的调用。
// 名称：operator()
// 地址：0x99404
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::less<void_const*>::operator()(less<void_const*> *this,void *param_1,void *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
