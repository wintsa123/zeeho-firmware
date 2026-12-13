// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<aws_credentials_provider*>
// 地址：0x2f94f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
emplace_back<aws_credentials_provider*>
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,aws_credentials_provider **param_1)

{
  emplace_back<aws_credentials_provider*>(this,param_1);
  return;
}
