// 功能：凭证提供器指针区间的整体重定位分派：根据可平凡搬移属性选择 _S_relocate 路径。
// 名称：__relocate_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x3f040c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials_provider** std::__relocate_a<aws_credentials_provider**,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >(aws_credentials_provider**, aws_credentials_provider**, aws_credentials_provider**,
   Aws::Crt::StlAllocator<aws_credentials_provider*>&) */

aws_credentials_provider **
std::
__relocate_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          (aws_credentials_provider **param_1,aws_credentials_provider **param_2,
          aws_credentials_provider **param_3,StlAllocator *param_4)

{
  aws_credentials_provider **ppaVar1;
  aws_credentials_provider **ppaVar2;
  aws_credentials_provider **ppaVar3;

  ppaVar1 = __niter_base<aws_credentials_provider**>(param_1);
  ppaVar2 = __niter_base<aws_credentials_provider**>(param_2);
  ppaVar3 = __niter_base<aws_credentials_provider**>(param_3);
  ppaVar1 = __relocate_a_1<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      (ppaVar1,ppaVar2,ppaVar3,param_4);
  return ppaVar1;
}
