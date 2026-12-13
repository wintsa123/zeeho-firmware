// 功能：功能未能确认；可见对 __cleancache_invalidate_inode、pagevec_lookup_entries 的调用。
// 名称：invalidate_inode_pages2_range
// 地址：0xc046c794
// 组件：Linux
// 反编译器：Ghidra 12.2

int invalidate_inode_pages2_range(int *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int iStack_ac;
  uint auStack_a0 [14];
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [15];

  if (-1 < *(int *)(*(int *)(*param_1 + 0x1c) + 0x280)) {
    __cleancache_invalidate_inode();
  }
  uStack_68 = 0;
  uStack_64 = 0;
  if (param_3 < param_2) {
    iStack_ac = 0;
  }
  else {
    bVar3 = false;
    iStack_ac = 0;
    do {
      uVar6 = param_3 - param_2;
      if (0xc < uVar6) {
        uVar6 = 0xd;
      }
      iVar4 = pagevec_lookup_entries(&uStack_68,param_1,param_2,uVar6 + 1,auStack_a0);
      if (iVar4 == 0) break;
      puVar9 = &uStack_64;
      uVar6 = 0;
      if (uStack_68 != 0) {
        do {
          while( true ) {
            param_2 = auStack_a0[uVar6];
            puVar9 = puVar9 + 1;
            puVar8 = (uint *)*puVar9;
            if (param_3 < param_2) goto LAB_c046c8cc;
            if (-1 < (int)puVar8 << 0x1e) break;
            uVar6 = uVar6 + 1;
            clear_exceptional_entry(param_1,param_2,puVar8);
            if (uStack_68 <= uVar6) goto LAB_c046c8cc;
          }
          if ((int)(puVar8[5] << 0x1f) < 0) {
            puVar7 = (uint *)(puVar8[5] - 1);
          }
          else {
            puVar7 = puVar8;
          }
          disableIRQinterrupts();
          uVar5 = *puVar7;
          *puVar7 = uVar5 | 1;
          if ((int)(uVar5 << 0x1f) < 0) {
            __lock_page(puVar8);
          }
          if (param_2 != puVar8[2]) {
            warn_slowpath_null("mm/truncate.c",0x26b);
          }
          if ((int *)puVar8[1] == param_1) {
            if ((int)(*puVar8 << 0x12) < 0) {
              wait_on_page_bit(puVar8,0xd);
            }
            uVar10 = page_mapped(puVar8);
            if ((int)uVar10 == 0) {
LAB_c046c872:
              iVar4 = page_mapped(puVar8);
            }
            else {
              if (!bVar3) {
                uVar5 = (param_3 + 1) - param_2;
                bVar3 = true;
                unmap_mapping_range(param_1,1,param_2 << 0xc,param_2 >> 0x14,uVar5 * 0x1000,
                                    uVar5 >> 0x14,0);
                goto LAB_c046c872;
              }
              unmap_mapping_range(param_1,(int)((ulonglong)uVar10 >> 0x20),param_2 << 0xc,
                                  param_2 >> 0x14,0x1000,0,0);
              iVar4 = page_mapped(puVar8);
            }
            if (iVar4 != 0) goto LAB_c046c9b4;
            if ((int)(puVar8[5] << 0x1f) < 0) {
              puVar7 = (uint *)(puVar8[5] - 1);
            }
            else {
              puVar7 = puVar8;
            }
            if ((int)(*puVar7 << 0x1b) < 0) {
              if (param_1 == (int *)puVar8[1]) {
                if (*(code **)(param_1[0xb] + 0x3c) != (code *)0x0) {
                  iVar4 = (**(code **)(param_1[0xb] + 0x3c))(puVar8);
                  if (iVar4 != 0) {
                    if (iVar4 < 0) {
                      iStack_ac = iVar4;
                    }
                    goto LAB_c046c89c;
                  }
                  goto LAB_c046c908;
                }
                goto LAB_c046c90e;
              }
            }
            else {
LAB_c046c908:
              if (param_1 == (int *)puVar8[1]) {
LAB_c046c90e:
                if (((*puVar8 & 0x1800) == 0) ||
                   (iVar4 = try_to_release_page(puVar8,0x24000c0), iVar4 != 0)) {
                  disableIRQinterrupts();
                  if ((int)(puVar8[5] << 0x1f) < 0) {
                    puVar7 = (uint *)(puVar8[5] - 1);
                  }
                  else {
                    puVar7 = puVar8;
                  }
                  if (-1 < (int)(*puVar7 << 0x1b)) {
                    if ((*puVar8 & 0x1800) != 0) {
LAB_c046c9b4:
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(2,0xc046c9b4);
                      (*pcVar1)();
                    }
                    __delete_from_page_cache(puVar8);
                    if (*(code **)(param_1[0xb] + 0x28) != (code *)0x0) {
                      (**(code **)(param_1[0xb] + 0x28))(puVar8);
                    }
                    if ((int)(puVar8[5] << 0x1f) < 0) {
                      puVar7 = (uint *)(puVar8[5] - 1);
                    }
                    else {
                      puVar7 = puVar8;
                    }
                    puVar7 = puVar7 + 4;
                    HintPreloadData(puVar7);
                    do {
                      ExclusiveAccess(puVar7);
                      uVar5 = *puVar7;
                      bVar2 = (bool)hasExclusiveAccess(puVar7);
                    } while (!bVar2);
                    *puVar7 = uVar5 - 1;
                    if (uVar5 - 1 == 0) {
                      __put_page();
                    }
                    goto LAB_c046c89c;
                  }
                }
              }
            }
            iStack_ac = -0x10;
          }
LAB_c046c89c:
          uVar6 = uVar6 + 1;
          unlock_page(puVar8);
        } while (uVar6 < uStack_68);
      }
LAB_c046c8cc:
      pagevec_remove_exceptionals(&uStack_68);
      if (uStack_68 != 0) {
        __pagevec_release(&uStack_68);
      }
      param_2 = param_2 + 1;
      _cond_resched();
    } while (param_2 <= param_3);
  }
  if (-1 < *(int *)(*(int *)(*param_1 + 0x1c) + 0x280)) {
    __cleancache_invalidate_inode(param_1);
  }
  return iStack_ac;
}
