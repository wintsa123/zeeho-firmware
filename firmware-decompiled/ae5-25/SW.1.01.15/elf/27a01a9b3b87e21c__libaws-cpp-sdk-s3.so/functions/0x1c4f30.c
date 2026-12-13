// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::S3::Model::DeletedObject*>
// 地址：0x1c4f30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeletedObject*>
               (DeletedObject *param_1,DeletedObject *param_2)

{
  __destroy<Aws::S3::Model::DeletedObject*>(param_1,param_2);
  return;
}
