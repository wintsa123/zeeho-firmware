// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2dee2e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error> ()>::TEMPNAMEPLACEHOLDERVALUE() const */

function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
* __thiscall
std::
function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
::operator()(function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
             *this)

{
  int iVar1;
  _Function_base *in_r1;

  iVar1 = _Function_base::_M_empty(in_r1);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  (**(code **)(in_r1 + 0xc))(this,in_r1);
  return this;
}
