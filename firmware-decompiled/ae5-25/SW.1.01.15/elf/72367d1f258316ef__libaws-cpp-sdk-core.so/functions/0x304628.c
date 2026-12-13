// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::Crt::JsonView>
// 地址：0x304628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
emplace_back<Aws::Crt::JsonView>
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this,
          JsonView *param_1)

{
  emplace_back<Aws::Crt::JsonView>(this,param_1);
  return;
}
