// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::Grant>
// 地址：0x1c63d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Grant * std::forward<Aws::S3::Model::Grant>(type *param_1)

{
  Grant *pGVar1;

  pGVar1 = forward<Aws::S3::Model::Grant>(param_1);
  return pGVar1;
}
