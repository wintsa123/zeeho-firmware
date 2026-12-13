// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2b96a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error> ()>::~function() */

function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
* __thiscall
std::
function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
::~function(function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
