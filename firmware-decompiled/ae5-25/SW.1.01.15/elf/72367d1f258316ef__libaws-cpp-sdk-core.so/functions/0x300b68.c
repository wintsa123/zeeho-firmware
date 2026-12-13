// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Utils::Threading::ThreadTask*,true>
// 地址：0x300b68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Utils::Threading::ThreadTask*>::tuple<Aws::Utils::Threading::ThreadTask*,true>
          (tuple<Aws::Utils::Threading::ThreadTask*> *this,ThreadTask **param_1)

{
  tuple<Aws::Utils::Threading::ThreadTask*,true>(this,param_1);
  return;
}
