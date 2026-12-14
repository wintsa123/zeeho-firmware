// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_002ae548、FUN_002ae56a、unique_ptr。
// 名称：FUN_002aded2
// 地址：0x2aded2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> *
FUN_002aded2(unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
             *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  unique_ptr auStack_c [4];

  uVar1 = FUN_002ae548(param_2);
  FUN_002ae56a(auStack_c,uVar1);
  std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter,void>
            (param_1,auStack_c);
  std::
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
  ::~unique_ptr((unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
                 *)auStack_c);
  return param_1;
}
