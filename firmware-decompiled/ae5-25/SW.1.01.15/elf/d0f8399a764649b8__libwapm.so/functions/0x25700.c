// 功能：通过过程链接表转发对 std::vector::_M_default_append 的调用。
// 名称：_M_default_append
// 地址：0x25700
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<short*,std::allocator<short*>>::_M_default_append
          (vector<short*,std::allocator<short*>> *this,uint param_1)

{
  _M_default_append(this,param_1);
  return;
}
