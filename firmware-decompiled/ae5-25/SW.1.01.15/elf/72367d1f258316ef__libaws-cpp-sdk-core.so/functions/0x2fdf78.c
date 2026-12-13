// 功能：通过过程链接表转发对 std::_Mu::operator() 的调用。
// 名称：operator()
// 地址：0x2fdf78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ThreadTask **
std::_Mu<Aws::Utils::Threading::ThreadTask*,false,false>::operator()
          (ThreadTask **param_1,tuple *param_2)

{
  ThreadTask **ppTVar1;

  ppTVar1 = operator()(param_1,param_2);
  return ppTVar1;
}
