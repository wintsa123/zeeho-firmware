// 功能：功能未能确认。
// 名称：StopProcessingWork
// 地址：0x39368e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask::StopProcessingWork() */

void __thiscall Aws::Utils::Threading::ThreadTask::StopProcessingWork(ThreadTask *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)this,false);
  return;
}
