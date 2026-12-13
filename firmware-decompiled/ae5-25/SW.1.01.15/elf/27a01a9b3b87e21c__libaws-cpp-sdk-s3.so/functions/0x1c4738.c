// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Http::ServiceSpecificParameters&>
// 地址：0x1c4738
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ServiceSpecificParameters * std::forward<Aws::Http::ServiceSpecificParameters&>(type *param_1)

{
  ServiceSpecificParameters *pSVar1;

  pSVar1 = forward<Aws::Http::ServiceSpecificParameters&>(param_1);
  return pSVar1;
}
