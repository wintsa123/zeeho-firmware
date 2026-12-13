// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x2f5ed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::push_back
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this,
          aws_host_address *param_1)

{
  push_back(this,param_1);
  return;
}
