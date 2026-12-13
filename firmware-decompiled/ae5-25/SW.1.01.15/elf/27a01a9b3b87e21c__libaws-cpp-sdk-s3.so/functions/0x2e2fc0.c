// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x2e2fc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition>
   >::_S_relocate(Aws::S3::Model::Transition*, Aws::S3::Model::Transition*,
   Aws::S3::Model::Transition*, std::allocator<Aws::S3::Model::Transition>&) */

undefined4
std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::_S_relocate
          (Transition *param_1,Transition *param_2,Transition *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
