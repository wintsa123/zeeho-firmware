// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x2d5e0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix>
   >::_M_deallocate(Aws::S3::Model::CommonPrefix*, unsigned int) */

void __thiscall
std::_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
_M_deallocate(_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
              *this,CommonPrefix *param_1,uint param_2)

{
  if (param_1 != (CommonPrefix *)0x0) {
    allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
