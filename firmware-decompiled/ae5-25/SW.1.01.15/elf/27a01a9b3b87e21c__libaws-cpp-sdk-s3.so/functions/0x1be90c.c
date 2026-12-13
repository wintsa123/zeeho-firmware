// 功能：通过过程链接表转发对 Aws::Delete 的调用。
// 名称：Delete<std::thread>
// 地址：0x1be90c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void Aws::Delete<std::thread>(thread *param_1)

{
  Delete<std::thread>(param_1);
  return;
}
