// 功能：通过过程链接表转发对 Aws::Delete 的调用。
// 名称：Delete<std::function<void()>>
// 地址：0x2f2df4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Delete<std::function<void()>>(function *param_1)

{
  Delete<std::function<void()>>(param_1);
  return;
}
