// 功能：PostVodPlaylistRequest：设置 PlayList。
// 名称：setPlayList
// 地址：0x206b5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PostVodPlaylistRequest::setPlayList(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PostVodPlaylistRequest::setPlayList(PostVodPlaylistRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x8c),param_1);
  return;
}
