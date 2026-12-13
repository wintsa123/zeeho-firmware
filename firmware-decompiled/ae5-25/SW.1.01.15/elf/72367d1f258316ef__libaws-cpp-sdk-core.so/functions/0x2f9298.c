// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x2f9298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
end(vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
    *this)

{
  end(this);
  return;
}
