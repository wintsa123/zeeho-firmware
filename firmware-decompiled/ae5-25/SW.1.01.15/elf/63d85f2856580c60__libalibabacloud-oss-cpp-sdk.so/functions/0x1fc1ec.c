// 功能：读取并返回 this 偏移 0x74 处的字段。
// 名称：MaxKeys
// 地址：0x1fc1ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelResult::MaxKeys() const */

undefined4 __thiscall AlibabaCloud::OSS::ListLiveChannelResult::MaxKeys(ListLiveChannelResult *this)

{
  return *(undefined4 *)(this + 0x74);
}
