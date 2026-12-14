// 功能：实现 _S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::List…：初始化、分配或创建对象并建立所需关联；调用 operator_new、_Result、unique_ptr<std::__future_base::_Result_base::_Deleter,void>。
// 名称：_S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>,int>
// 地址：0x184ad0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult> >, std::__future_base::_Result_base::_Deleter>
   std::__future_base::_S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult>, int>(std::allocator<int> const&) */

allocator *
std::__future_base::
_S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>,int>
          (allocator *param_1)

{
  _Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
  *this;

  this = operator_new(0x140);
  _Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
  ::_Result(this);
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>,std::__future_base::_Result_base::_Deleter>
  ::unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>,std::__future_base::_Result_base::_Deleter>
              *)param_1,(_Result *)this);
  return param_1;
}
