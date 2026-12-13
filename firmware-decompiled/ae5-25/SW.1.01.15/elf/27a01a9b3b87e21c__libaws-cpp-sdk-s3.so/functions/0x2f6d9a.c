// 功能：功能未能确认；可见对 DeletedObject 的调用。
// 名称：_Destroy<Aws::S3::Model::DeletedObject>
// 地址：0x2f6d9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::DeletedObject>(Aws::S3::Model::DeletedObject*) */

void std::_Destroy<Aws::S3::Model::DeletedObject>(DeletedObject *param_1)

{
  Aws::S3::Model::DeletedObject::~DeletedObject(param_1);
  return;
}
