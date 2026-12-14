// 功能：销毁 ThreadTask* 数组区间内的元素，仅执行指针类型析构步骤而不释放所指 ThreadTask 对象，用于 vector<ThreadTask*> 缩容/释放前清理。
// 名称：_Destroy<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
// 地址：0x3c1048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, std::allocator<Aws::Utils::Threading::ThreadTask*>&) */

void std::_Destroy<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
               (ThreadTask **param_1,ThreadTask **param_2,allocator *param_3)

{
  _Destroy<Aws::Utils::Threading::ThreadTask**>(param_1,param_2);
  return;
}
