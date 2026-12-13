// 功能：构造 GetLiveChannelInfoResult 对象。
// 名称：GetLiveChannelInfoResult
// 地址：0x1970c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoResult::GetLiveChannelInfoResult(AlibabaCloud::OSS::GetLiveChannelInfoResult&&)
    */

GetLiveChannelInfoResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoResult::GetLiveChannelInfoResult
          (GetLiveChannelInfoResult *this,GetLiveChannelInfoResult *param_1)

{
  undefined4 uVar1;

  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetLiveChannelInfoResult_00272a3c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  std::__cxx11::string::string((string *)(this + 0x3c),(string *)(param_1 + 0x3c));
  std::__cxx11::string::string((string *)(this + 0x54),(string *)(param_1 + 0x54));
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0x74) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x7c) = uVar1;
  return this;
}
