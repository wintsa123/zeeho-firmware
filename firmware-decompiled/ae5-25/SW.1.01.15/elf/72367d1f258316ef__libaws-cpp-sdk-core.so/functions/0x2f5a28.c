// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x2f5a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::size
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  size(this);
  return;
}
