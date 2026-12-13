// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0030ab9c
// 地址：0x30ab9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_0030ab9c(GetObjectRequest *param_1,int param_2)

{
  undefined2 unaff_r4;

  *(undefined2 *)(param_2 + 0x16) = unaff_r4;
  Aws::S3::Model::GetObjectRequest::~GetObjectRequest(param_1);
  operator_delete(param_1);
  return param_1;
}
