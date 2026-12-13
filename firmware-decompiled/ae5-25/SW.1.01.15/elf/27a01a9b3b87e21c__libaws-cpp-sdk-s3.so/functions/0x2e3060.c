// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>
// 地址：0x2e3060
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Transition>
   >::construct<Aws::S3::Model::Transition,
   Aws::S3::Model::Transition>(std::allocator<Aws::S3::Model::Transition>&,
   Aws::S3::Model::Transition*, Aws::S3::Model::Transition&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Transition>>::
     construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>
               (allocator *param_1,Transition *param_2,Transition *param_3)

{
  Transition *pTVar1;

  pTVar1 = forward<Aws::S3::Model::Transition>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Transition>::
  construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>
            ((new_allocator<Aws::S3::Model::Transition> *)param_1,param_2,pTVar1);
  return;
}
