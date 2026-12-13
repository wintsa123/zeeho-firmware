// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListLiveChannelResult>
// 地址：0x198ace
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListLiveChannelResult&&
   std::forward<AlibabaCloud::OSS::ListLiveChannelResult>(std::remove_reference<AlibabaCloud::OSS::ListLiveChannelResult>::type&)
    */

ListLiveChannelResult * std::forward<AlibabaCloud::OSS::ListLiveChannelResult>(type *param_1)

{
  return (ListLiveChannelResult *)param_1;
}
