// 功能：功能未能确认；可见对 pagevec_lookup_entries、disableIRQinterrupts 的调用。
// 名称：invalidate_mapping_pages
// 地址：0xc046d234
// 组件：Linux
// 反编译器：Ghidra 12.2

int invalidate_mapping_pages(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint auStack_a0 [14];
  uint auStack_68 [17];

  iVar7 = 0;
  auStack_68[0] = 0;
  auStack_68[1] = 0;
  if (param_2 <= param_3) {
    do {
      uVar4 = param_3 - param_2;
      if (0xc < uVar4) {
        uVar4 = 0xd;
      }
      iVar1 = pagevec_lookup_entries(auStack_68,param_1,param_2,uVar4 + 1,auStack_a0);
      if (iVar1 == 0) {
        return iVar7;
      }
      puVar6 = auStack_68 + 1;
      uVar4 = 0;
      puVar5 = auStack_a0;
      if (auStack_68[0] != 0) {
        do {
          param_2 = *puVar5;
          puVar6 = puVar6 + 1;
          puVar8 = (uint *)*puVar6;
          if (param_3 < param_2) break;
          if (((uint)puVar8 & 2) == 0) {
            if ((int)(puVar8[5] << 0x1f) < 0) {
              puVar3 = (uint *)(puVar8[5] - 1);
            }
            else {
              puVar3 = puVar8;
            }
            disableIRQinterrupts();
            uVar2 = *puVar3;
            *puVar3 = uVar2 | 1;
            if (-1 < (int)(uVar2 << 0x1f)) {
              if (param_2 != puVar8[2]) {
                warn_slowpath_null("mm/truncate.c",499);
              }
              iVar1 = invalidate_inode_page(puVar8);
              unlock_page(puVar8);
              if (iVar1 == 0) {
                deactivate_file_page(puVar8);
              }
              iVar7 = iVar7 + iVar1;
            }
          }
          else {
            clear_exceptional_entry(param_1,param_2,puVar8);
          }
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar4 < auStack_68[0]);
      }
      pagevec_remove_exceptionals(auStack_68);
      if (auStack_68[0] != 0) {
        __pagevec_release(auStack_68);
      }
      param_2 = param_2 + 1;
      _cond_resched();
    } while (param_2 <= param_3);
  }
  return iVar7;
}
