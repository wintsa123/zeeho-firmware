// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
// 地址：0x2ef74c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Tag>::construct<Aws::S3::Model::Tag,
   Aws::S3::Model::Tag>(Aws::S3::Model::Tag*, Aws::S3::Model::Tag&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Tag>::construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
          (new_allocator<Aws::S3::Model::Tag> *this,Tag *param_1,Tag *param_2)

{
  Tag *pTVar1;
  Tag *this_00;

  pTVar1 = std::forward<Aws::S3::Model::Tag>((type *)param_2);
  this_00 = operator_new(0x38,param_1);
  Aws::S3::Model::Tag::Tag(this_00,pTVar1);
  return;
}
