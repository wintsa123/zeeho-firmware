// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
// 地址：0x2f1af4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::ObjectPart>::construct<Aws::S3::Model::ObjectPart,
   Aws::S3::Model::ObjectPart>(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectPart>::
construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
          (new_allocator<Aws::S3::Model::ObjectPart> *this,ObjectPart *param_1,ObjectPart *param_2)

{
  ObjectPart *pOVar1;
  ObjectPart *this_00;

  pOVar1 = std::forward<Aws::S3::Model::ObjectPart>((type *)param_2);
  this_00 = operator_new(0x88,param_1);
  Aws::S3::Model::ObjectPart::ObjectPart(this_00,pOVar1);
  return;
}
