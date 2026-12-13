// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::CommonPrefix>
// 地址：0x2f2502
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::destroy<Aws::S3::Model::CommonPrefix>(Aws::S3::Model::CommonPrefix*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::destroy<Aws::S3::Model::CommonPrefix>
          (new_allocator<Aws::S3::Model::CommonPrefix> *this,CommonPrefix *param_1)

{
  Aws::S3::Model::CommonPrefix::~CommonPrefix(param_1);
  return;
}
