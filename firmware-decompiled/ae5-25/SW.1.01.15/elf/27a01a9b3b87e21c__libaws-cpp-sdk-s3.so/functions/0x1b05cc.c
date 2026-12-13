// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x1b05cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
::operator()(function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
             *this,S3Client *param_1,CopyObjectRequest *param_2,Outcome *param_3,shared_ptr *param_4
            )

{
  operator()(this,param_1,param_2,param_3,param_4);
  return;
}
