// 功能：销毁并释放非多态 ThreadTask 对象：析构后调用 Free。
// 名称：Delete<Aws::Utils::Threading::ThreadTask>
// 地址：0x3b5a7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::Utils::Threading::ThreadTask>::value, void>::type
   Aws::Delete<Aws::Utils::Threading::ThreadTask>(Aws::Utils::Threading::ThreadTask*) */

void Aws::Delete<Aws::Utils::Threading::ThreadTask>(ThreadTask *param_1)

{
  if (param_1 != (ThreadTask *)0x0) {
    Utils::Threading::ThreadTask::~ThreadTask(param_1);
    Free(param_1);
  }
  return;
}
