// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
// 地址：0x1c5ba8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::
construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
          (new_allocator<Aws::S3::Model::DeletedObject> *this,DeletedObject *param_1,
          DeletedObject *param_2)

{
  construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>(this,param_1,param_2);
  return;
}
