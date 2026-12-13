// 功能：GetVodPlaylistResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f5ece
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

GetVodPlaylistResult * __thiscall
AlibabaCloud::OSS::GetVodPlaylistResult::operator=(GetVodPlaylistResult *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x20),param_1);
  this[4] = (GetVodPlaylistResult)0x1;
  return this;
}
