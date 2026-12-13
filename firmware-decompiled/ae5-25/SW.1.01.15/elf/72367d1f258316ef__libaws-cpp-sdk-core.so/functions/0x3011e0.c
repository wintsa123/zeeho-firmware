// 功能：通过过程链接表转发对 std::vector::data 的调用。
// 名称：data
// 地址：0x3011e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::data
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          )

{
  data(this);
  return;
}
