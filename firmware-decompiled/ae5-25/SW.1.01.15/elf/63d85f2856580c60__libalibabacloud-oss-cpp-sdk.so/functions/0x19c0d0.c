// 功能：析构 GetVodPlaylistResult 对象。
// 名称：~GetVodPlaylistResult
// 地址：0x19c0d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistResult::~GetVodPlaylistResult() */

GetVodPlaylistResult * __thiscall
AlibabaCloud::OSS::GetVodPlaylistResult::~GetVodPlaylistResult(GetVodPlaylistResult *this)

{
  ~GetVodPlaylistResult(this);
  operator_delete(this);
  return this;
}
