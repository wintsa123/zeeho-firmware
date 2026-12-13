// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0030aa90
// 地址：0x30aa90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

GetObjectRetentionRequest * FUN_0030aa90(GetObjectRetentionRequest *param_1,int param_2)

{
  *(short *)(param_2 + 0x1c) = (short)param_1;
  Aws::S3::Model::GetObjectRetentionRequest::~GetObjectRetentionRequest(param_1);
  operator_delete(param_1);
  return param_1;
}
