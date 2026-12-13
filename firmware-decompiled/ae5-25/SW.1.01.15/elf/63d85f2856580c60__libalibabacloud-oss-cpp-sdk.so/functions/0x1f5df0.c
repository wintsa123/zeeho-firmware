// 功能：构造 GetVodPlaylistResult 对象。
// 名称：GetVodPlaylistResult
// 地址：0x1f5df0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistResult::GetVodPlaylistResult() */

GetVodPlaylistResult * __thiscall
AlibabaCloud::OSS::GetVodPlaylistResult::GetVodPlaylistResult(GetVodPlaylistResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetVodPlaylistResult_00272a5c;
  std::__cxx11::string::string((string *)(this + 0x20));
  return this;
}
