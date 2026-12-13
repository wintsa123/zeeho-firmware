// 功能：读取并返回 this 偏移 0x58 处的字段。
// 名称：Height
// 地址：0x1f222c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::Height() const */

undefined4 __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::Height(GetLiveChannelStatResult *this)

{
  return *(undefined4 *)(this + 0x58);
}
