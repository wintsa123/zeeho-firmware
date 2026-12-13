// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Object>
// 地址：0x2f2c58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::Object>::destroy<Aws::S3::Model::Object>(Aws::S3::Model::Object*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Object>::destroy<Aws::S3::Model::Object>
          (new_allocator<Aws::S3::Model::Object> *this,Object *param_1)

{
  Aws::S3::Model::Object::~Object(param_1);
  return;
}
