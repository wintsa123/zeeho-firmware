// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
// 地址：0x1bf878
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2)

{
  _Construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>(param_1,param_2);
  return;
}
