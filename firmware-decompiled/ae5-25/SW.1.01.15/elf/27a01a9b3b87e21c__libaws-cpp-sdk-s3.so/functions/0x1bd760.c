// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::DeletedObject>
// 地址：0x1bd760
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeletedObject * std::__addressof<Aws::S3::Model::DeletedObject>(DeletedObject *param_1)

{
  DeletedObject *pDVar1;

  pDVar1 = __addressof<Aws::S3::Model::DeletedObject>(param_1);
  return pDVar1;
}
