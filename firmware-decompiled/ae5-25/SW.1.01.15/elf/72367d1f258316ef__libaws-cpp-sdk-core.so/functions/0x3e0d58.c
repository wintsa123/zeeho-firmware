// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x3e0d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::construct<Aws::Utils::Threading::DefaultExecutor>(Aws::Utils::Threading::DefaultExecutor*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::
construct<Aws::Utils::Threading::DefaultExecutor>
          (new_allocator<Aws::Utils::Threading::DefaultExecutor> *this,DefaultExecutor *param_1)

{
  DefaultExecutor *this_00;

  this_00 = operator_new(0x24,param_1);
  Aws::Utils::Threading::DefaultExecutor::DefaultExecutor(this_00);
  return;
}
