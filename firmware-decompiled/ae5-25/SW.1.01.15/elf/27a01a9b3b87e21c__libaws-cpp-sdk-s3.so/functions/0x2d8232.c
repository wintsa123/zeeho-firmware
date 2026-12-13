// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x2d8232
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::_M_deallocate(Aws::S3::Model::CompletedPart*, unsigned int) */

void __thiscall
std::_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
_M_deallocate(_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
              *this,CompletedPart *param_1,uint param_2)

{
  if (param_1 != (CompletedPart *)0x0) {
    allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
