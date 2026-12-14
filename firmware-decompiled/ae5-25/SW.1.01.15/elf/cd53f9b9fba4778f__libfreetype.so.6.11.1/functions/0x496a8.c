// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Outline_Translate、FT_Outline_Get_CBox、ft_mem_free、ft_mem_alloc、memcpy，操作全局量 LAB_00049890，根据条件分支处理，包含循环遍历。
// 名称：FUN_000496a8
// 地址：0x496a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000496a8(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  size_t sVar1;
  undefined1 uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  size_t sVar10;
  uint uVar11;
  size_t sVar12;
  void *__src;
  undefined1 *puVar13;
  int iVar14;
  size_t sVar15;
  void *__dest;
  bool bVar16;
  size_t local_84;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  int local_54;
  undefined4 uStack_50;

  if (*(int *)(param_2 + 0x48) != *(int *)(param_1 + 0x10)) {
    return 6;
  }
  if (param_3 != param_5) {
    return 0x13;
  }
  uVar9 = *(undefined4 *)(param_1 + 8);
  iVar14 = param_2 + 0x6c;
  bVar16 = param_4 != (int *)0x0;
  if (bVar16) {
    FT_Outline_Translate(iVar14,*param_4,param_4[1]);
  }
  FT_Outline_Get_CBox(iVar14,&local_68);
  local_68 = local_68 & 0xffffffc0;
  local_60 = local_60 + 0x3f & 0xffffffc0;
  local_5c = local_5c + 0x3f & 0xffffffc0;
  local_64 = local_64 & 0xffffffc0;
  if (((-1 < (int)local_68) || ((int)local_60 <= (int)(local_68 + 0x7fffffff))) &&
     ((sVar1 = (int)(local_60 - local_68) >> 6, -1 < (int)local_64 ||
      ((int)local_5c <= (int)(local_64 + 0x7fffffff))))) {
    sVar12 = (int)(local_5c - local_64) >> 6;
    if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
      ft_mem_free(uVar9,*(undefined4 *)(param_2 + 0x58));
      uVar11 = *(uint *)(*(int *)(param_2 + 0x9c) + 4);
      *(undefined4 *)(param_2 + 0x58) = 0;
      *(uint *)(*(int *)(param_2 + 0x9c) + 4) = uVar11 & 0xfffffffe;
    }
    uVar5 = local_5c;
    uVar4 = local_64;
    uVar11 = local_68;
    local_84 = sVar12;
    if (param_3 == 3) {
      sVar10 = sVar1 * 3;
      sVar15 = sVar10 + 3 & 0xfffffffc;
    }
    else {
      sVar10 = sVar1;
      sVar15 = sVar1;
      if (param_3 == 4) {
        local_84 = sVar12 * 3;
      }
    }
    sVar3 = local_84;
    if ((int)local_84 < 0x8000) {
      sVar3 = sVar10;
    }
    if ((int)sVar3 < 0x8000) {
      *(size_t *)(param_2 + 0x50) = sVar10;
      *(size_t *)(param_2 + 0x4c) = local_84;
      *(undefined1 *)(param_2 + 0x5e) = 2;
      *(undefined2 *)(param_2 + 0x5c) = 0x100;
      *(size_t *)(param_2 + 0x54) = sVar15;
      FT_Outline_Translate(iVar14,-local_68,-local_64);
      uVar6 = ft_mem_alloc(uVar9,sVar15 * local_84,&local_6c);
      *(undefined4 *)(param_2 + 0x58) = uVar6;
      if (local_6c == 0) {
        local_58 = param_2 + 0x4c;
        *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) | 1;
        uStack_50 = 1;
        local_54 = iVar14;
        local_6c = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&local_58);
        if (local_6c != 0) {
          FT_Outline_Translate(iVar14,uVar11,uVar4);
          if (bVar16) {
            FT_Outline_Translate(iVar14,-*param_4,-param_4[1]);
          }
          ft_mem_free(uVar9,*(undefined4 *)(param_2 + 0x58));
          *(undefined4 *)(param_2 + 0x58) = 0;
          *(uint *)(*(int *)(param_2 + 0x9c) + 4) =
               *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
          return local_6c;
        }
        if (param_3 == 3) {
          puVar13 = *(undefined1 **)(param_2 + 0x58);
          for (; sVar12 != 0; sVar12 = sVar12 - 1) {
            puVar7 = puVar13 + sVar1;
            puVar8 = puVar13 + sVar10;
            if (sVar1 != 0) {
              do {
                puVar7 = puVar7 + -1;
                uVar2 = *puVar7;
                puVar8[-3] = uVar2;
                puVar8[-2] = uVar2;
                puVar8[-1] = uVar2;
                puVar8 = puVar8 + -3;
              } while (puVar7 != puVar13);
            }
            puVar13 = puVar13 + sVar15;
          }
        }
        else if (param_3 == 4) {
          __dest = *(void **)(param_2 + 0x58);
          __src = (void *)(sVar15 * (local_84 - sVar12) + (int)__dest);
          if (sVar12 != 0) {
            local_6c = 0;
            do {
              memcpy(__dest,__src,sVar15);
              memcpy((void *)((int)__dest + sVar15),__src,sVar15);
              memcpy((void *)((int)__dest + sVar15 * 2),__src,sVar15);
              sVar12 = sVar12 - 1;
              __src = (void *)((int)__src + sVar15);
              __dest = (void *)((int)__dest + sVar15 * 3);
            } while (sVar12 != 0);
          }
        }
        *(int *)(param_2 + 0x68) = (int)uVar5 >> 6;
        *(undefined4 *)(param_2 + 0x48) = 0x62697473;
        *(int *)(param_2 + 100) = (int)uVar11 >> 6;
        local_6c = 0;
        FT_Outline_Translate(iVar14,uVar11,uVar4);
      }
      else {
        FT_Outline_Translate(iVar14,uVar11,uVar4);
      }
      if (!bVar16) {
        return local_6c;
      }
      goto LAB_00049890;
    }
  }
  local_6c = 0x62;
  if (!bVar16) {
    return 0x62;
  }
LAB_00049890:
  FT_Outline_Translate(iVar14,-*param_4,-param_4[1]);
  return local_6c;
}
