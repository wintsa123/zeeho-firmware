// 功能：构造 ImplAudioPlayerAdapter 对象。
// 名称：ImplAudioPlayerAdapter
// 地址：0x18fd0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::ImplAudioPlayerAdapter() */

ImplAudioPlayerAdapter * __thiscall
ImplAudioPlayerAdapter::ImplAudioPlayerAdapter(ImplAudioPlayerAdapter *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  *(undefined2 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 **)this = puVar1;
  *puVar1 = &PTR__ImplAudioPlayerAncient_0002be88;
  puVar1[1] = 0;
  return this;
}
