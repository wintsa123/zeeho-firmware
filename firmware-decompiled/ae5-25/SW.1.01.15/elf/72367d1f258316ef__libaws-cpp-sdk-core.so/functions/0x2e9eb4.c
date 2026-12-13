// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x2e9eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     _S_relocate(aws_credentials_provider **param_1,aws_credentials_provider **param_2,
                aws_credentials_provider **param_3,StlAllocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
