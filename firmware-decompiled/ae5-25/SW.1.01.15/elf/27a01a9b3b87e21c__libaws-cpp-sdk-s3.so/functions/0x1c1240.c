// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
// 地址：0x1c1240
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::
construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
          (new_allocator<Aws::S3::Model::CommonPrefix> *this,CommonPrefix *param_1,
          CommonPrefix *param_2)

{
  construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>(this,param_1,param_2);
  return;
}
