// 功能：析构 ImplAudioRecorderAncient 对象。
// 名称：~ImplAudioRecorderAncient
// 地址：0x18df0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::~ImplAudioRecorderAncient() */

ImplAudioRecorderAncient * __thiscall
ImplAudioRecorderAncient::~ImplAudioRecorderAncient(ImplAudioRecorderAncient *this)

{
  operator_delete(this,8);
  return this;
}
