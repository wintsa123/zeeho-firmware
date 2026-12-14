// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 _Sp_counted_base、Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>、allocator、_Impl::_Impl、_M_ptr，操作全局量 PTR___Sp_counted_ptr_inplace_003458bc，读写参数对象字段。
// 名称：FUN_002a9bfe
// 地址：0x2a9bfe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_002a9bfe(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  allocator aaStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR___Sp_counted_ptr_inplace_003458bc;
  std::
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::allocator(aaStack_14);
  std::
  _Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>
  ::_Impl::_Impl((_Impl *)(param_1 + 0xc),aaStack_14);
  std::
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::~allocator((allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
                *)aaStack_14);
  uVar1 = std::
          _Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr((_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>
                    *)param_1);
  uVar2 = FUN_00290a74(param_3);
  FUN_002a9e28(param_2,uVar1,uVar2);
  return param_1;
}
