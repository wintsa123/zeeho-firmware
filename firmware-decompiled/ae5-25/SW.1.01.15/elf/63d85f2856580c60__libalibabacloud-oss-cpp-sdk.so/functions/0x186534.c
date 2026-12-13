// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x186534
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult> >::~_Result() */

_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
* __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
::~_Result(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
           *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__M_destroy_00272628;
  if (this[0x10c] !=
      (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
       )0x0) {
    uVar1 = _M_value(this);
    FUN_0017bc18(uVar1);
  }
  std::__future_base::_Result_base::~_Result_base((_Result_base *)this);
  return this;
}
