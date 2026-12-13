// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
// 地址：0x1b2840
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Object>::
construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
          (new_allocator<Aws::S3::Model::Object> *this,Object *param_1,Object *param_2)

{
  construct<Aws::S3::Model::Object,Aws::S3::Model::Object>(this,param_1,param_2);
  return;
}
