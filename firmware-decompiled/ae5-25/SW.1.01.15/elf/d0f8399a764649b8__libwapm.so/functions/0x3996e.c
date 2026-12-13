// 功能：读取并返回 this 偏移 0x34 处的字段。
// 名称：target_level_dbfs
// 地址：0x3996e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::target_level_dbfs() const */

undefined4 __thiscall webrtc::GainControlImpl::target_level_dbfs(GainControlImpl *this)

{
  return *(undefined4 *)(this + 0x34);
}
