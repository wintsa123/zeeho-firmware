// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<Aws::S3::Model::InventoryOptionalField*>
// 地址：0x1b446c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::__niter_wrap<Aws::S3::Model::InventoryOptionalField*>
          (InventoryOptionalField **param_1,InventoryOptionalField *param_2)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __niter_wrap<Aws::S3::Model::InventoryOptionalField*>(param_1,param_2);
  return pIVar1;
}
