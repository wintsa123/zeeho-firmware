// 功能：功能未能确认。
// 名称：__uninitialized_move_if_noexcept_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x3f05d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003f05fa */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials_provider** std::__uninitialized_move_if_noexcept_a<aws_credentials_provider**,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >(aws_credentials_provider**, aws_credentials_provider**, aws_credentials_provider**,
   Aws::Crt::StlAllocator<aws_credentials_provider*>&) */

aws_credentials_provider **
std::
__uninitialized_move_if_noexcept_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          (aws_credentials_provider **param_1,aws_credentials_provider **param_2,
          aws_credentials_provider **param_3,StlAllocator *param_4)

{
  undefined4 uVar1;
  aws_credentials_provider **ppaVar2;

  __make_move_if_noexcept_iterator<aws_credentials_provider*,std::move_iterator<aws_credentials_provider**>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<aws_credentials_provider*,std::move_iterator<aws_credentials_provider**>>
                    (param_2);
  ppaVar2 = __uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      (uVar1,uVar1,param_3,param_4);
  return ppaVar2;
}
