// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
// 地址：0x30b970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::JsonView>::construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
          (new_allocator<Aws::Crt::JsonView> *this,JsonView *param_1,JsonView *param_2)

{
  construct<Aws::Crt::JsonView,Aws::Crt::JsonView>(this,param_1,param_2);
  return;
}
