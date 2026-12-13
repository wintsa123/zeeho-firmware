// 功能：功能未能确认；可见对 _M_set、Outcome 的调用。
// 名称：FUN_002aeb6a
// 地址：0x2aeb6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
* FUN_002aeb6a(unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
               *param_1,undefined4 *param_2)

{
  _Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this;
  type *ptVar1;
  Outcome aOStack_248 [572];

  this = (_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *)
         std::
         unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
         ::operator->((unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
                       *)*param_2);
  FUN_002ad84a(aOStack_248,param_2[1]);
  std::__future_base::
  _Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::_M_set
            (this,aOStack_248);
  Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>::~Outcome
            ((Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error> *)aOStack_248);
  ptVar1 = std::
           move<std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>&>
                     ((unique_ptr *)*param_2);
  std::
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
  ::unique_ptr(param_1,(unique_ptr *)ptVar1);
  return param_1;
}
