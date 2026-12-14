// 功能：逐元素重定位 provider 指针区间：循环对每个元素做 __relocate_object_a 并返回尾指针。
// 名称：__relocate_a_1<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x3f09c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials_provider** std::__relocate_a_1<aws_credentials_provider**,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >(aws_credentials_provider**, aws_credentials_provider**, aws_credentials_provider**,
   Aws::Crt::StlAllocator<aws_credentials_provider*>&) */

aws_credentials_provider **
std::
__relocate_a_1<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          (aws_credentials_provider **param_1,aws_credentials_provider **param_2,
          aws_credentials_provider **param_3,StlAllocator *param_4)

{
  aws_credentials_provider **ppaVar1;
  aws_credentials_provider **ppaVar2;
  aws_credentials_provider **local_1c;
  aws_credentials_provider **local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 1) {
    ppaVar1 = __addressof<aws_credentials_provider*>(local_14);
    ppaVar2 = __addressof<aws_credentials_provider*>(local_1c);
    __relocate_object_a<aws_credentials_provider*,aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
              (ppaVar1,ppaVar2,param_4);
    local_14 = local_14 + 1;
  }
  return local_14;
}
