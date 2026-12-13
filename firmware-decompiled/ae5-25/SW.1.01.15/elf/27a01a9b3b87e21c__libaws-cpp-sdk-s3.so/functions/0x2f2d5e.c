// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
// 地址：0x2f2d5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Object>::construct<Aws::S3::Model::Object,
   Aws::S3::Model::Object>(Aws::S3::Model::Object*, Aws::S3::Model::Object&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Object>::
construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
          (new_allocator<Aws::S3::Model::Object> *this,Object *param_1,Object *param_2)

{
  Object *pOVar1;
  Object *this_00;

  pOVar1 = std::forward<Aws::S3::Model::Object>((type *)param_2);
  this_00 = operator_new(0xd8,param_1);
  Aws::S3::Model::Object::Object(this_00,pOVar1);
  return;
}
