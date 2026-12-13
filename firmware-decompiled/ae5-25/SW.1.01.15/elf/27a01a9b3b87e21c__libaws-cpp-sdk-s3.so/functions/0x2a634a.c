// 功能：功能未能确认；函数体调用了 FUN_00290a74、FUN_002a9826。
// 名称：FUN_002a634a
// 地址：0x2a634a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

packaged_task * FUN_002a634a(packaged_task *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *(undefined4 *)param_1 = 0;
  uVar1 = FUN_00290a74(param_3);
  FUN_002a9826(param_1 + 4,param_1,param_2,uVar1);
  std::
  __shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
  ::
  _M_enable_shared_from_this_with<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
            (param_1);
  return param_1;
}
