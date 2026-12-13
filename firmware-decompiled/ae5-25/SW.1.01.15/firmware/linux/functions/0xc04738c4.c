// 功能：功能未能确认；可见对 find_get_entries、pagevec_remove_exceptionals 的调用。
// 名称：shmem_unlock_mapping
// 地址：0xc04738c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_unlock_mapping(int param_1)

{
  int iVar1;
  int iStack_8c;
  undefined1 auStack_88 [56];
  int aiStack_50 [2];
  undefined1 auStack_48 [56];

  iVar1 = 0;
  aiStack_50[0] = 0;
  aiStack_50[1] = 0;
  while ((param_1 == 0 || (-1 < *(int *)(param_1 + 0x30) << 0x1c))) {
    aiStack_50[0] = find_get_entries(param_1,iVar1,0xe,auStack_48,auStack_88);
    if (aiStack_50[0] == 0) {
      return;
    }
    iVar1 = *(int *)(auStack_88 + aiStack_50[0] * 4 + -4);
    pagevec_remove_exceptionals(aiStack_50);
    iVar1 = iVar1 + 1;
    check_move_unevictable_pages(auStack_48,aiStack_50[0]);
    if (aiStack_50[0] != 0) {
      __pagevec_release(aiStack_50);
    }
    _cond_resched();
  }
  return;
}
