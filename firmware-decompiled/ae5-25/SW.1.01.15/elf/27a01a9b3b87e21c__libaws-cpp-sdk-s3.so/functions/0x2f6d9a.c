// 功能：实现 _Destroy<Aws::S3::Model::DeletedObject>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::DeletedObject>、Aws::S3::Model::DeletedObject::~DeletedObject，返回处理结果。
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
