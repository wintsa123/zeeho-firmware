// 功能：pagemap_read：/proc/pid/pagemap 的 read 实现；校验偏移与长度 8 字节对齐，获取 mm 引用并分配 2MB 页表项缓冲，循环 down_read 后 walk_page_range 调 pmd_range/pte_hole 回调，arm_copy_to_user 拷回用户，更新文件位置并返回字节数。
// 名称：pagemap_read
// 地址：0xc04c2e04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint pagemap_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_70 [4];
  uint uStack_6c;
  uint *puStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int aiStack_58 [3];
  undefined1 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  int iStack_34;
  int *piStack_2c;

  iVar9 = *(int *)(param_1 + 0x78);
  puStack_68 = param_4;
  mmioset(auStack_48,0,0x20);
  if (iVar9 != 0) {
    piVar7 = (int *)(iVar9 + 0x28);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      if (iVar2 == 0) goto LAB_c04c2e44;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + 1;
LAB_c04c2e44:
    if (iVar2 != 0) {
      if (((*puStack_68 & 7) == 0) && ((param_3 & 7) == 0)) {
        if (param_3 == 0) {
          uVar3 = 0;
        }
        else {
          uStack_4c = file_ns_capable(param_1,&DAT_c0808774,0x15);
          aiStack_58[1] = 0x200;
          aiStack_58[2] = kmem_cache_alloc(_DAT_c08424c4,0x24000d0);
          if (aiStack_58[2] == 0) {
            uVar3 = 0xfffffff4;
          }
          else {
            piStack_2c = aiStack_58;
            uVar10 = *(uint *)(iVar9 + 0x1c);
            uStack_40 = 0xc04c2929;
            auStack_48[0] = 0xc04c2b75;
            uVar5 = *puStack_68 >> 3;
            uVar3 = 0;
            iStack_34 = iVar9;
            if ((*puStack_68 >> 3 <= uVar10 >> 0xc) && (uVar5 * 0x1000 < uVar10)) {
              uStack_64 = 0xffe00000;
              uStack_6c = 0;
              uVar5 = uVar5 << 0xc;
              iStack_5c = iVar9;
              do {
                uVar8 = uVar5 + 0x200000 & uStack_64;
                aiStack_58[0] = 0;
                if (uVar8 < uVar5 || uVar10 < uVar8) {
                  uVar8 = uVar10;
                }
                down_read(iVar9 + 0x38);
                uVar3 = walk_page_range(uVar5,uVar8,auStack_48);
                up_read(iVar9 + 0x38);
                uVar4 = *(uint *)(((uint)auStack_70 & 0xffffe000) + 8);
                uVar5 = aiStack_58[0] << 3;
                if (param_3 <= (uint)(aiStack_58[0] << 3)) {
                  uVar5 = param_3;
                }
                if (!CARRY4(param_2,uVar5) && param_2 + uVar5 <= uVar4) {
                  uVar4 = 0;
                }
                uVar6 = uVar5;
                if (uVar4 == 0) {
                  uStack_60 = uVar5;
                  uVar5 = arm_copy_to_user(param_2,aiStack_58[2]);
                  uVar6 = uStack_60;
                }
                if (uVar5 != 0) {
                  uVar3 = 0xfffffff2;
                  iVar9 = iStack_5c;
                  goto LAB_c04c2fc6;
                }
                param_3 = param_3 - uVar6;
                param_2 = param_2 + uVar6;
                uStack_6c = uStack_6c + uVar6;
                uVar5 = uVar8;
              } while (uVar8 < uVar10 && param_3 != 0);
              uVar5 = *puStack_68;
              if (uVar3 < 2) {
                uVar3 = uStack_6c;
              }
              *puStack_68 = uVar5 + uStack_6c;
              puStack_68[1] =
                   puStack_68[1] + ((int)uStack_6c >> 0x1f) + (uint)CARRY4(uVar5,uStack_6c);
              iVar9 = iStack_5c;
            }
LAB_c04c2fc6:
            kfree(aiStack_58[2]);
          }
        }
      }
      else {
        uVar3 = 0xffffffea;
      }
      mmput(iVar9);
      return uVar3;
    }
  }
  return 0;
}
