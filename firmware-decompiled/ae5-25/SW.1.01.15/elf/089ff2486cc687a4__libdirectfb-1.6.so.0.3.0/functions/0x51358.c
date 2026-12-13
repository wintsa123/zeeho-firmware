// 功能：功能未能确认；可见对 fusion_skirmish_prevail、fusion_skirmish_lock_count 的调用。
// 名称：dfb_layer_context_lock
// 地址：0x51358
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_context_lock(int param_1)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = fusion_skirmish_prevail(param_1 + 0xb0);
  if (iVar1 == 0) {
    fusion_skirmish_lock_count(param_1 + 0xb0,auStack_c);
    return;
  }
  return;
}
