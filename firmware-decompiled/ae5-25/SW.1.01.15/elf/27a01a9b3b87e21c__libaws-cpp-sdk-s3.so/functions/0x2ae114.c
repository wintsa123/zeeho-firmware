// 功能：功能未能确认；可见对 unique_ptr 的调用。
// 名称：FUN_002ae114
// 地址：0x2ae114
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> *
FUN_002ae114(unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
             *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  unique_ptr auStack_c [4];

  uVar1 = FUN_002ae7ac(param_2);
  FUN_002ae7ce(auStack_c,uVar1);
  std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter,void>
            (param_1,auStack_c);
  std::
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
  ::~unique_ptr((unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
                 *)auStack_c);
  return param_1;
}
