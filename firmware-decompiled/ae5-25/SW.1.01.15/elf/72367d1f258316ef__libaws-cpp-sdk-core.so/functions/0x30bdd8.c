// 功能：通过过程链接表转发对 std::vector::_M_erase_at_end 的调用。
// 名称：_M_erase_at_end
// 地址：0x30bdd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
_M_erase_at_end(vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                *this,ThreadTask **param_1)

{
  _M_erase_at_end(this,param_1);
  return;
}
