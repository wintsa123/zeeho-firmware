// 功能：把 aws_host_address 区间异常安全搬到未初始化存储：用 move_if_noexcept 遍历并返回目标尾。
// 名称：__uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x3fecfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003fed20 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address* std::__uninitialized_move_if_noexcept_a<aws_host_address*, aws_host_address*,
   Aws::Crt::StlAllocator<aws_host_address> >(aws_host_address*, aws_host_address*,
   aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>&) */

aws_host_address *
std::
__uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
          (aws_host_address *param_1,aws_host_address *param_2,aws_host_address *param_3,
          StlAllocator *param_4)

{
  undefined4 uVar1;
  aws_host_address *paVar2;

  __make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<aws_host_address,std::move_iterator<aws_host_address*>>
                    (param_2);
  paVar2 = __uninitialized_copy_a<std::move_iterator<aws_host_address*>,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                     (uVar1,uVar1,param_3,param_4);
  return paVar2;
}
