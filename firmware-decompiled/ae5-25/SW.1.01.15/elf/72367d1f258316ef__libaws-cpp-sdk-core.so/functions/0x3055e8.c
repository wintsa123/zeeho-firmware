// 功能：通过过程链接表转发对 std::vector::empty 的调用。
// 名称：empty
// 地址：0x3055e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::empty
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  empty(this);
  return;
}
