// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ObjectPart>
// 地址：0x2f1a2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ObjectPart>::destroy<Aws::S3::Model::ObjectPart>(Aws::S3::Model::ObjectPart*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectPart>::destroy<Aws::S3::Model::ObjectPart>
          (new_allocator<Aws::S3::Model::ObjectPart> *this,ObjectPart *param_1)

{
  Aws::S3::Model::ObjectPart::~ObjectPart(param_1);
  return;
}
