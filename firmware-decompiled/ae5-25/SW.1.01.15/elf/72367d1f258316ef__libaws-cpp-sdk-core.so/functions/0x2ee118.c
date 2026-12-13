// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x2ee118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_credentials_provider **
std::
__relocate_a_1<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          (aws_credentials_provider **param_1,aws_credentials_provider **param_2,
          aws_credentials_provider **param_3,StlAllocator *param_4)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = __relocate_a_1<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      (param_1,param_2,param_3,param_4);
  return ppaVar1;
}
