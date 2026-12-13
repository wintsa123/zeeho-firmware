// 功能：构造 ImplAudioRecorderAdapter 对象。
// 名称：ImplAudioRecorderAdapter
// 地址：0x18a0c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::ImplAudioRecorderAdapter() */

ImplAudioRecorderAdapter * __thiscall
ImplAudioRecorderAdapter::ImplAudioRecorderAdapter(ImplAudioRecorderAdapter *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  this[4] = (ImplAudioRecorderAdapter)0x0;
  *(undefined4 **)this = puVar1;
  *puVar1 = &PTR__ImplAudioRecorderAncient_0002be3c;
  puVar1[1] = 0;
  return this;
}
