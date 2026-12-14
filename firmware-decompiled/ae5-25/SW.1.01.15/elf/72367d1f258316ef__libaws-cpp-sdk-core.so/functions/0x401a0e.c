// 功能：调度任务回调完成处理：调用用户 std::function<TaskStatus> 传入任务状态，随后 Delete<TaskWrapper>(slot allocator)。
// 名称：FUN_00401a0e
// 地址：0x401a0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00401a0e(undefined4 param_1,TaskWrapper *param_2,undefined4 param_3)

{
  std::function<void(Aws::Crt::Io::TaskStatus)>::operator()
            ((function<void(Aws::Crt::Io::TaskStatus)> *)(param_2 + 0x44),param_3);
  Aws::Crt::Delete<Aws::Crt::Io::TaskWrapper>(param_2,*(aws_allocator **)(param_2 + 0x40));
  return;
}
