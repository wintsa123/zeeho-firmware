// 功能：构造 GetVodPlaylistResult 对象。
// 名称：GetVodPlaylistResult
// 地址：0x196e74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistResult::GetVodPlaylistResult(AlibabaCloud::OSS::GetVodPlaylistResult&&)
    */

GetVodPlaylistResult * __thiscall
AlibabaCloud::OSS::GetVodPlaylistResult::GetVodPlaylistResult
          (GetVodPlaylistResult *this,GetVodPlaylistResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetVodPlaylistResult_00272a5c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  return this;
}
