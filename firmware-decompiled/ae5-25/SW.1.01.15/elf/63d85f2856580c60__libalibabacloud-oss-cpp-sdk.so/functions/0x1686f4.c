// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x1686f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Result **
std::
__get_helper<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>*,std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl *param_1)

{
  _Result **pp_Var1;

  pp_Var1 = __get_helper<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>*,std::__future_base::_Result_base::_Deleter>
                      (param_1);
  return pp_Var1;
}
