// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0x3efbf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_S_do_relocate(aws_credentials_provider**, aws_credentials_provider**,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>&,
   std::integral_constant<bool, true>) */

aws_credentials_provider **
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_S_do_relocate(aws_credentials_provider **param_1,aws_credentials_provider **param_2,
              aws_credentials_provider **param_3,StlAllocator *param_4)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = __relocate_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      (param_1,param_2,param_3,param_4);
  return ppaVar1;
}
