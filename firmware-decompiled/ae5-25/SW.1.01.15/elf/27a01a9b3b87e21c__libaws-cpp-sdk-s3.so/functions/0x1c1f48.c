// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::Part>
// 地址：0x1c1f48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::__addressof<Aws::S3::Model::Part>(Part *param_1)

{
  Part *pPVar1;

  pPVar1 = __addressof<Aws::S3::Model::Part>(param_1);
  return pPVar1;
}
