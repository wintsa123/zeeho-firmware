// 功能：实现 _S_allocate_result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>,int>：初始化、分配或创建对象并建立所需关联；调用 Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>, int>、Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S…
// 名称：_S_allocate_result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>,int>
// 地址：0x30874c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >, std::__future_base::_Result_base::_Deleter>
   std::__future_base::_S_allocate_result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error>, int>(std::allocator<int> const&) */

allocator *
std::__future_base::
_S_allocate_result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>,int>
          (allocator *param_1)

{
  _Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this;

  this = operator_new(0x240);
  _Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::_Result(this);
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
  ::unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
              *)param_1,(_Result *)this);
  return param_1;
}
