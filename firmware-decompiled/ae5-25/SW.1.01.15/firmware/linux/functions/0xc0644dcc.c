// 功能：u32 节点创建/修改/删除入口：解析 nlattr，按句柄区分 hnode 与 knode，复制旧选择器并分配新节点，调用 u32_set_parms 填充参数与动作，必要时分配 hash 桶并重挂 knode，最后更新硬件卸载并用 call_rcu_sched 发布。
// 名称：u32_change
// 地址：0xc0644dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int u32_change(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
              int param_6,undefined4 *param_7,undefined1 param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar9;
  ushort *puVar10;
  size_t __n;
  code *pcVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uStack_98;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  undefined1 auStack_5c [8];
  int iStack_54;
  int iStack_4c;
  ushort *puStack_48;
  int iStack_30;

  puVar10 = *(ushort **)(param_6 + 8);
  if (puVar10 == (ushort *)0x0) {
    if (param_5 == 0) {
      return 0;
    }
    return -0x16;
  }
  piVar17 = *(int **)(param_3 + 0x1c);
  iVar2 = nla_parse(auStack_5c,0xc,puVar10 + 2,*puVar10 - 4,&DAT_c06f8f24);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (iStack_30 == 0) {
    piVar15 = (int *)*param_7;
    uVar18 = 0;
    if (piVar15 != (int *)0x0) {
      uVar18 = 0;
      goto LAB_c0644e3c;
    }
  }
  else {
    uVar18 = *(uint *)(iStack_30 + 4);
    if (uVar18 == 3 || (uVar18 & 0xfffffffc) != 0) {
      return -0x16;
    }
    piVar15 = (int *)*param_7;
    if (piVar15 != (int *)0x0) {
LAB_c0644e3c:
      if (((piVar15[1] & 0xfffffU) == 0) || (piVar15[0xc] != uVar18)) {
        return -0x16;
      }
      iVar2 = piVar15[0xb];
      piVar3 = (int *)__kmalloc((*(byte *)((int)piVar15 + 0x42) + 5) * 0x10,0x24080c0);
      if (piVar3 == (int *)0x0) {
        return -0xc;
      }
      piVar4 = piVar15 + 9;
      *piVar3 = *piVar15;
      piVar3[1] = piVar15[1];
      piVar3[2] = piVar15[2];
      *(char *)(piVar3 + 8) = (char)piVar15[8];
      iVar6 = piVar15[10];
      piVar3[9] = *piVar4;
      piVar3[10] = iVar6;
      iVar6 = piVar15[0xc];
      piVar3[0xb] = iVar2;
      piVar3[0xc] = iVar6;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      }
      piVar3[0xd] = param_3;
      mmiocpy(piVar3 + 0x10,piVar15 + 0x10,(*(byte *)((int)piVar15 + 0x42) + 1) * 0x10);
      piVar3[3] = 0;
      uVar7 = _DAT_c08424b0;
      piVar3[4] = 0;
      iVar2 = kmem_cache_alloc(uVar7,0x24080c0);
      piVar3[5] = iVar2;
      if (iVar2 == 0) {
        kfree(piVar3);
        return -0xc;
      }
      uVar7 = *(undefined4 *)(param_6 + 0x14);
      piVar3[6] = 7;
      piVar3[7] = 6;
      iVar2 = u32_set_parms(param_1,param_3,param_4,piVar15[2],piVar3,auStack_5c,uVar7,param_8);
      if ((iVar2 != 0) || (iVar2 = u32_replace_hw_knode(param_3,piVar3,uVar18), iVar2 != 0)) {
        u32_destroy_key_constprop_0(piVar3);
        return iVar2;
      }
      uVar18 = piVar3[1];
      if ((uVar18 & 0xfff00000) == 0xfff00000) {
        piVar17 = *(int **)(param_3 + 4);
      }
      else {
        for (piVar17 = (int *)*piVar17;
            (piVar17 != (int *)0x0 && ((uVar18 & 0xfff00000) != piVar17[1]));
            piVar17 = (int *)*piVar17) {
        }
      }
      iVar2 = ((uVar18 & 0xfffff) >> 0xc) + 8;
      piVar8 = *(int **)((int)piVar17 + iVar2 * 4);
      if (uVar18 == piVar8[1]) {
        piVar17 = (int *)((int)piVar17 + iVar2 * 4);
      }
      else {
        do {
          piVar17 = piVar8;
          piVar8 = (int *)*piVar17;
        } while (uVar18 != piVar8[1]);
      }
      *piVar3 = *piVar8;
      *piVar17 = (int)piVar3;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(*(int *)(*(int *)(param_3 + 0x18) + 0x10) + 4) + 0x30))();
      }
      call_rcu_sched(piVar15 + 0xe,0xc0645369);
      return 0;
    }
  }
  piVar15 = (int *)0x0;
  if (iStack_4c == 0) {
    if (iStack_54 != 0) {
      uStack_98 = *(uint *)(iStack_54 + 4);
      if ((uStack_98 & 0xfff00000) != 0xfff00000) {
        piVar17 = *(int **)(param_3 + 0x1c);
        do {
          piVar17 = (int *)*piVar17;
          if (piVar17 == (int *)0x0) {
            return -0x16;
          }
        } while ((uStack_98 & 0xfff00000) != piVar17[1]);
        goto LAB_c0645126;
      }
    }
    piVar17 = *(int **)(param_3 + 4);
    uStack_98 = *(uint *)((int)piVar17 + 4);
LAB_c0645126:
    uVar14 = (uStack_98 & 0xfffff) >> 0xc;
    if (*(uint *)((int)piVar17 + 0x14) < uVar14) {
      return -0x16;
    }
    if (param_5 == 0) {
      iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (iVar2 == 0) {
        uStack_98 = ~(~(uStack_98 >> 0xc) << 0xc);
      }
      else {
        for (piVar3 = *(int **)((int)piVar17 + (uVar14 + 8) * 4); piVar3 != (int *)0x0;
            piVar3 = (int *)*piVar3) {
          _set_bit(piVar3[1] & 0xfff,iVar2);
        }
        uVar14 = _find_next_zero_bit_le(iVar2,0x1000,0x800);
        if (0xfff < uVar14) {
          uVar14 = _find_next_zero_bit_le(iVar2,0x1000,1);
        }
        kfree(iVar2);
        if (uVar14 < 0x1000) {
          uStack_98 = uStack_98 | uVar14;
        }
        else {
          uStack_98 = uStack_98 | 0xfff;
        }
      }
    }
    else {
      if (((param_5 & 0xfff00000) != 0) && (((param_5 ^ uStack_98) & 0xfff00000) != 0)) {
        return -0x16;
      }
      uStack_98 = uStack_98 | param_5 & 0xfff;
    }
    if (puStack_48 == (ushort *)0x0) {
      return -0x16;
    }
    iVar2 = (byte)puStack_48[3] + 1;
    __n = iVar2 * 0x10;
    if (*puStack_48 - 4 < (uint)(iVar2 * 0x10)) {
      return -0x16;
    }
    puVar5 = (undefined4 *)__kmalloc(__n + 0x40,0x24080c0);
    if (puVar5 == (undefined4 *)0x0) {
      return -0x69;
    }
    mmiocpy(puVar5 + 0x10,puStack_48 + 2,__n);
    puVar5[1] = uStack_98;
    puVar5[2] = piVar17;
    uVar14 = *(uint *)(puStack_48 + 8);
    cVar9 = '\0';
    if (uVar14 != 0) {
      uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
      cVar9 = '\x1f' - (char)LZCOUNT(uVar14 & -uVar14);
    }
    *(char *)(puVar5 + 8) = cVar9;
    uVar7 = _DAT_c08424b0;
    puVar5[0xc] = uVar18;
    puVar5[0xd] = param_3;
    puVar5[3] = 0;
    puVar5[4] = 0;
    iVar2 = kmem_cache_alloc(uVar7,0x24080c0);
    puVar5[5] = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      uVar7 = *(undefined4 *)(param_6 + 0x14);
      puVar5[6] = 7;
      puVar5[7] = 6;
      iVar2 = u32_set_parms(param_1,param_3,param_4,piVar17,puVar5,auStack_5c,uVar7,param_8);
      if ((iVar2 == 0) && (iVar2 = u32_replace_hw_knode(param_3,puVar5,uVar18), iVar2 == 0)) {
        iVar2 = ((uStack_98 & 0xfffff) >> 0xc) + 8;
        piVar3 = *(int **)((int)piVar17 + iVar2 * 4);
        piVar17 = (int *)((int)piVar17 + iVar2 * 4);
        if (piVar3 != (int *)0x0) {
          do {
            piVar4 = piVar3;
            if ((uStack_98 & 0xfff) < (piVar4[1] & 0xfffU)) {
              piVar15 = piVar4;
              break;
            }
            piVar3 = (int *)*piVar4;
            piVar17 = piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
        *puVar5 = piVar15;
        *piVar17 = (int)puVar5;
        *param_7 = puVar5;
        return 0;
      }
    }
    tcf_exts_destroy(puVar5 + 3);
    kfree(puVar5);
    return iVar2;
  }
  iVar2 = *(int *)(iStack_4c + 4);
  uVar14 = iVar2 - 1;
  if (0x100 < uVar14) {
    return -0x16;
  }
  if ((param_5 & 0xfffff) != 0) {
    return -0x16;
  }
  if ((param_5 == 0) && (param_5 = gen_new_htid(*(undefined4 *)(param_3 + 0x1c)), param_5 == 0)) {
    return -0xc;
  }
  piVar15 = (int *)__kmalloc((iVar2 + 8) * 4,0x24080c0);
  if (piVar15 == (int *)0x0) {
    return -0x69;
  }
  iVar6 = *(int *)(param_3 + 0x10);
  iVar2 = *(int *)(param_3 + 0x18);
  piVar15[3] = (int)piVar17;
  piVar15[5] = uVar14;
  piVar15[1] = param_5;
  piVar15[2] = iVar6;
  piVar15[4] = 1;
  iVar16 = **(int **)(iVar2 + 0x2c);
  mmioset(&uStack_7c,0,0x20);
  if ((((*(uint *)(iVar16 + 0x8c) & 0x8000) == 0) || ((uVar18 & 1) != 0)) ||
     (pcVar11 = *(code **)(*(int *)(iVar16 + 0x130) + 0x8c), pcVar11 == (code *)0x0)) {
LAB_c06450ca:
    if (uVar18 >> 1 == 0) goto LAB_c06450d6;
    iVar2 = -0x16;
  }
  else {
    iVar12 = *(int *)(*(int *)(iVar2 + 0x10) + 4);
    if ((iVar12 != 0) && (pcVar13 = *(code **)(iVar12 + 0x28), pcVar13 != (code *)0x0)) {
      iVar2 = (*pcVar13)(*(undefined4 *)(param_3 + 0x14));
      if (iVar2 == 0) goto LAB_c06450ca;
      param_5 = piVar15[1];
      uVar14 = piVar15[5];
      pcVar11 = *(code **)(*(int *)(iVar16 + 0x130) + 0x8c);
      iVar6 = piVar15[2];
      iVar2 = *(int *)(param_3 + 0x18);
    }
    puStack_80 = &uStack_7c;
    uStack_78 = param_5;
    uStack_84 = 1;
    uStack_7c = 3;
    iStack_74 = iVar6;
    uStack_70 = uVar14;
    iVar2 = (*pcVar11)(iVar16,*(undefined4 *)(iVar2 + 0x20),*(undefined2 *)(param_3 + 0xc),
                       &uStack_84);
    if ((uVar18 >> 1 == 0) || (iVar2 == 0)) {
LAB_c06450d6:
      *piVar15 = *piVar17;
      *piVar17 = (int)piVar15;
      *param_7 = piVar15;
      return 0;
    }
  }
  kfree(piVar15);
  return iVar2;
}
