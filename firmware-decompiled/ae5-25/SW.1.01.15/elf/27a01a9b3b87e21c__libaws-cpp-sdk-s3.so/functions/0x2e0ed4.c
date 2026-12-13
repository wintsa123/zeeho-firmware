// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::DeletedObject*>
// 地址：0x2e0ed4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::DeletedObject*>(Aws::S3::Model::DeletedObject*,
   Aws::S3::Model::DeletedObject*) */

void std::_Destroy<Aws::S3::Model::DeletedObject*>(DeletedObject *param_1,DeletedObject *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::DeletedObject*>(param_1,param_2);
  return;
}
