// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::Grant>
// 地址：0x1be0f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Grant * std::__addressof<Aws::S3::Model::Grant>(Grant *param_1)

{
  Grant *pGVar1;

  pGVar1 = __addressof<Aws::S3::Model::Grant>(param_1);
  return pGVar1;
}
