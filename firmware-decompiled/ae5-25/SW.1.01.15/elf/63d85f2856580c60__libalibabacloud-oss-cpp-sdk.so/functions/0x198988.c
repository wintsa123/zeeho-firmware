// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::PutLiveChannelResult>
// 地址：0x198988
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::PutLiveChannelResult&&
   std::forward<AlibabaCloud::OSS::PutLiveChannelResult>(std::remove_reference<AlibabaCloud::OSS::PutLiveChannelResult>::type&)
    */

PutLiveChannelResult * std::forward<AlibabaCloud::OSS::PutLiveChannelResult>(type *param_1)

{
  return (PutLiveChannelResult *)param_1;
}
