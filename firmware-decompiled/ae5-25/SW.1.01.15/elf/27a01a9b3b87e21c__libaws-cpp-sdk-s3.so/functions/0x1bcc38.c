// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x1bcc38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
::~function(function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
            *this)

{
  ~function(this);
  return;
}
