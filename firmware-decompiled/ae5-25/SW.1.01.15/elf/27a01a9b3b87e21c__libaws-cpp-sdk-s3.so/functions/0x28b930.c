// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_0028b930
// 地址：0x28b930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028b930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  aaStack_c [4];

  std::
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::allocator(aaStack_c);
  uVar1 = FUN_00290a74(param_3);
  FUN_00290a8a(param_1,aaStack_c,uVar1);
  std::
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::~allocator(aaStack_c);
  return param_1;
}
