// 功能：读取并返回 this 偏移 0x78 处的字段。
// 名称：FragCount
// 地址：0x1f1988
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoResult::FragCount() const */

undefined8 __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoResult::FragCount(GetLiveChannelInfoResult *this)

{
  return *(undefined8 *)(this + 0x78);
}
