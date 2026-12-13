// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::mutex>
// 地址：0x30ad0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mutex * std::__addressof<std::mutex>(mutex *param_1)

{
  mutex *pmVar1;

  pmVar1 = __addressof<std::mutex>(param_1);
  return pmVar1;
}
