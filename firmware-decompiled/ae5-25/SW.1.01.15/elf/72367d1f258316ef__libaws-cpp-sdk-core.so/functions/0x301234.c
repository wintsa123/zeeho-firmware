// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Io::TaskStatus>
// 地址：0x301234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TaskStatus * std::forward<Aws::Crt::Io::TaskStatus>(type *param_1)

{
  TaskStatus *pTVar1;

  pTVar1 = forward<Aws::Crt::Io::TaskStatus>(param_1);
  return pTVar1;
}
