// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x2d4e30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::_M_deallocate(Aws::S3::Model::OwnershipControlsRule*, unsigned int) */

void __thiscall
std::
_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::_M_deallocate(_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                *this,OwnershipControlsRule *param_1,uint param_2)

{
  if (param_1 != (OwnershipControlsRule *)0x0) {
    allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
