// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：NextPartNumberMarker
// 地址：0x203a34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsResult::NextPartNumberMarker() const */

undefined4 __thiscall
AlibabaCloud::OSS::ListPartsResult::NextPartNumberMarker(ListPartsResult *this)

{
  return *(undefined4 *)(this + 0x40);
}
