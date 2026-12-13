// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetLiveChannelInfoResult>
// 地址：0x1989e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetLiveChannelInfoResult&&
   std::forward<AlibabaCloud::OSS::GetLiveChannelInfoResult>(std::remove_reference<AlibabaCloud::OSS::GetLiveChannelInfoResult>::type&)
    */

GetLiveChannelInfoResult * std::forward<AlibabaCloud::OSS::GetLiveChannelInfoResult>(type *param_1)

{
  return (GetLiveChannelInfoResult *)param_1;
}
