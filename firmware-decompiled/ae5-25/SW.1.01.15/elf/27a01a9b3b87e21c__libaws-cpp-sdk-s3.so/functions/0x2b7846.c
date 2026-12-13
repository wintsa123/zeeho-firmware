// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2b7846
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > ()>::~function() */

function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
* __thiscall
std::
function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
::~function(function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
