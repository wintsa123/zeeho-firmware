// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::Event>
// 地址：0x1bd724
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Event * std::forward<Aws::S3::Model::Event>(type *param_1)

{
  Event *pEVar1;

  pEVar1 = forward<Aws::S3::Model::Event>(param_1);
  return pEVar1;
}
