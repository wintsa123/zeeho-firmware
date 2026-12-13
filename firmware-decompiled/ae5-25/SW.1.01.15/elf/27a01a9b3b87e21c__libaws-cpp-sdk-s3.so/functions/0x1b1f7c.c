// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::S3ExpressIdentity&>
// 地址：0x1b1f7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

S3ExpressIdentity * std::forward<Aws::S3::S3ExpressIdentity&>(type *param_1)

{
  S3ExpressIdentity *pSVar1;

  pSVar1 = forward<Aws::S3::S3ExpressIdentity&>(param_1);
  return pSVar1;
}
