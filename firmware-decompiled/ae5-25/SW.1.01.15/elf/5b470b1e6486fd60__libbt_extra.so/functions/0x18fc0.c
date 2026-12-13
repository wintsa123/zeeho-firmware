// 功能：析构 ImplAudioPlayerAncient 对象。
// 名称：~ImplAudioPlayerAncient
// 地址：0x18fc0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::~ImplAudioPlayerAncient() */

ImplAudioPlayerAncient * __thiscall
ImplAudioPlayerAncient::~ImplAudioPlayerAncient(ImplAudioPlayerAncient *this)

{
  operator_delete(this,8);
  return this;
}
