// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
// 地址：0x1ba85c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>>::
     construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
               (allocator *param_1,DeletedObject *param_2,DeletedObject *param_3)

{
  construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>(param_1,param_2,param_3);
  return;
}
