// 功能：功能未能确认；可见对 fusion_skirmish_prevail、fusion_shstrdup 的调用。
// 名称：fusion_arena_add_shared_field
// 地址：0x138f0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_arena_add_shared_field(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = fusion_skirmish_prevail(param_1 + 0x14);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = fusion_shstrdup(*(undefined4 *)(iVar2 + 0x53c),param_2);
  if (iVar1 == 0) {
    iVar1 = 0x192fa3b2;
    direct_messages_warn("fusion_arena_add_shared_field","arena.c",0xd7,"out of memory");
  }
  else {
    iVar1 = fusion_hash_replace(*(undefined4 *)(param_1 + 0x94),iVar1,param_3,0,0);
  }
  fusion_skirmish_dismiss(param_1 + 0x14);
  return iVar1;
}
