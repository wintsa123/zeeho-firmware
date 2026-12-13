// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ObjectVersion>
// 地址：0x2f27c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::destroy<Aws::S3::Model::ObjectVersion>(Aws::S3::Model::ObjectVersion*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::destroy<Aws::S3::Model::ObjectVersion>
          (new_allocator<Aws::S3::Model::ObjectVersion> *this,ObjectVersion *param_1)

{
  Aws::S3::Model::ObjectVersion::~ObjectVersion(param_1);
  return;
}
