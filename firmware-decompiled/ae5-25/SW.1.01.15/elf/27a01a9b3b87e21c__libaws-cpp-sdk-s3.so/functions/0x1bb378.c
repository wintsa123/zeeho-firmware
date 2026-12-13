// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::Part>
// 地址：0x1bb378
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::forward<Aws::S3::Model::Part>(type *param_1)

{
  Part *pPVar1;

  pPVar1 = forward<Aws::S3::Model::Part>(param_1);
  return pPVar1;
}
