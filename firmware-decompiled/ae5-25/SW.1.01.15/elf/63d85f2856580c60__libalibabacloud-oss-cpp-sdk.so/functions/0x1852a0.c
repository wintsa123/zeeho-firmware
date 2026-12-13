// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x1852a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u,
   std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl() */

_Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
_Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
::_Tuple_impl(_Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
              *this)

{
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_Tuple_impl
            ((_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)this);
  _Head_base<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,false>
  ::_Head_base((_Head_base<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,false>
                *)this);
  return this;
}
