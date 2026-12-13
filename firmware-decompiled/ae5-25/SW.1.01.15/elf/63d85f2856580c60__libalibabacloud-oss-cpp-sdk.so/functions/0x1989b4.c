// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetVodPlaylistResult>
// 地址：0x1989b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetVodPlaylistResult&&
   std::forward<AlibabaCloud::OSS::GetVodPlaylistResult>(std::remove_reference<AlibabaCloud::OSS::GetVodPlaylistResult>::type&)
    */

GetVodPlaylistResult * std::forward<AlibabaCloud::OSS::GetVodPlaylistResult>(type *param_1)

{
  return (GetVodPlaylistResult *)param_1;
}
