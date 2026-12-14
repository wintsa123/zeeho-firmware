// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、FT_Stream_EnterFrame、FT_Stream_ExitFrame、ft_mem_realloc、FT_Set_Charmap，操作全局量 LAB_0002aa08、LAB_0002aa62，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a970
// 地址：0x2a970
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0002a970(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  uint local_44;
  uint local_40;
  undefined1 auStack_3c [8];
  int local_34;
  undefined1 *puStack_30;
  int local_2c;

  uVar16 = *(undefined4 *)(param_2 + 0x1c);
  local_44 = 2;
  iVar2 = ft_mem_alloc(uVar16,0x2c,&local_44);
  if ((local_44 != 0) ||
     (local_44 = FT_Stream_EnterFrame(param_2,*(undefined4 *)(param_2 + 4)), local_44 != 0)) {
    if (iVar2 == 0) {
      return local_44;
    }
    goto LAB_0002aa08;
  }
  iVar11 = *(int *)(param_1 + 0x1e8);
  uVar13 = *(undefined4 *)(param_1 + 0x1d8);
  uVar4 = *(undefined4 *)(param_1 + 0x1d0);
  uVar6 = *(undefined4 *)(param_1 + 0x1d4);
  uVar7 = *(undefined4 *)(param_1 + 0x1d8);
  puVar17 = *(undefined4 **)(iVar11 + 0x18);
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)(iVar2 + 8) = uVar4;
  *(undefined4 *)(iVar2 + 0xc) = uVar6;
  *(undefined4 *)(iVar2 + 0x10) = uVar7;
  uVar4 = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar2 + 0x14) = uVar13;
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  if (puVar17 == (undefined4 *)0x0) {
LAB_0002aa62:
    uVar4 = *(undefined4 *)(iVar2 + 8);
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = *(undefined4 *)(iVar2 + 0x10);
    iVar3 = *(int *)(iVar2 + 0xc);
    iVar8 = *(int *)(iVar2 + 0x10);
    iVar12 = *(int *)(iVar2 + 0x14);
    iVar14 = *(int *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(param_1 + 0x1d0) = uVar4;
    *(undefined4 *)(param_1 + 0x1d4) = uVar6;
    *(undefined4 *)(param_1 + 0x1d8) = uVar7;
    sVar1 = *(short *)(iVar2 + 10);
    iVar11 = *(int *)(iVar2 + 0x28);
    *(int *)(param_1 + 0x34) = (int)*(short *)(iVar2 + 6);
    *(int *)(param_1 + 0x38) = (int)sVar1;
    *(int *)(param_1 + 0x3c) = iVar3 + 0xffff >> 0x10;
    *(int *)(param_1 + 0x40) = iVar8 + 0xffff >> 0x10;
    *(short *)(param_1 + 0x46) = (short)((uint)(iVar12 + 0x8000) >> 0x10);
    *(short *)(param_1 + 0x48) = (short)((uint)(iVar14 + 0x8000) >> 0x10);
    if (iVar11 != 0) {
      *(int *)(param_1 + 0x1ec) = iVar2;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40;
      FT_Stream_ExitFrame(param_2);
      return local_44;
    }
  }
  else {
    local_44 = (*(code *)*puVar17)(auStack_3c,*(undefined4 *)(param_2 + 0x1c),
                                   *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    if (local_44 == 0) {
      local_2c = param_1 + 0x84;
      puStack_30 = &LAB_0002a910_1;
      local_34 = iVar2;
      local_44 = (**(code **)(*(int *)(iVar11 + 0x18) + 8))(auStack_3c);
      (**(code **)(*(int *)(iVar11 + 0x18) + 4))(auStack_3c);
      if ((local_44 & 0xff) == 2) goto LAB_0002a9f4;
LAB_0002aa5e:
      if (local_44 == 0) goto LAB_0002aa62;
    }
    else if ((local_44 & 0xff) == 2) {
LAB_0002a9f4:
      if (((6 < *(uint *)(param_2 + 4)) &&
          (iVar11 = *(int *)(param_2 + 0x20), *(byte *)(iVar11 + 1) < 4)) &&
         (*(uint *)(param_2 + 4) == *(uint *)(iVar11 + 2))) {
        uVar5 = *(uint *)(param_2 + 0x24);
        local_40 = 0;
        uVar4 = *(undefined4 *)(param_2 + 0x1c);
        if (uVar5 < iVar11 + 0x65U) goto LAB_0002ac2a;
        iVar8 = *(ushort *)(iVar11 + 99) + 0x75;
        iVar3 = iVar11 + iVar8;
        if ((iVar3 + 0x12U <= uVar5) &&
           (0x11 < CONCAT11(*(undefined1 *)(iVar3 + 1),*(undefined1 *)(iVar11 + iVar8)))) {
          iVar8 = iVar11 + *(int *)(iVar3 + 0xe);
          if (iVar11 != iVar8) {
            uVar15 = iVar8 + 2;
            if (uVar5 < uVar15) {
LAB_0002ac2a:
              local_40 = 2;
            }
            else {
              uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 1),
                                     *(undefined1 *)(iVar11 + *(int *)(iVar3 + 0xe)));
              *(uint *)(iVar2 + 0x28) = uVar9;
              if (uVar5 < uVar15 + uVar9 * 4) goto LAB_0002ac2a;
              if (uVar9 == 0) goto LAB_0002ac22;
              puVar17 = (undefined4 *)ft_mem_realloc(uVar4,0x10,0,uVar9,0,&local_40);
              *(undefined4 **)(iVar2 + 0x24) = puVar17;
              if (local_40 == 0) {
                iVar11 = *(int *)(param_1 + 0x5c);
                uVar5 = uVar15 + *(int *)(iVar2 + 0x28) * 4;
                if (0 < *(int *)(param_1 + 0x24)) {
                  piVar10 = (int *)(*(int *)(param_1 + 0x28) + -4);
                  iVar3 = 0;
                  do {
                    piVar10 = piVar10 + 1;
                    iVar3 = iVar3 + 1;
                    if (*(short *)(*piVar10 + 8) == 7) {
                      local_40 = FT_Set_Charmap(param_1);
                      if (local_40 != 0) goto LAB_0002ac2e;
                      break;
                    }
                  } while (*(int *)(param_1 + 0x24) != iVar3);
                }
                if (uVar15 < uVar5) {
                  iVar3 = iVar8 + 6;
                  do {
                    uVar6 = FT_Get_Char_Index(param_1,*(undefined1 *)(iVar3 + -4));
                    iVar12 = iVar3 + 4;
                    *puVar17 = uVar6;
                    uVar6 = FT_Get_Char_Index(param_1,*(undefined1 *)(iVar3 + -3));
                    puVar17[1] = uVar6;
                    sVar1 = *(short *)(iVar3 + -2);
                    puVar17[3] = 0;
                    puVar17[2] = (int)sVar1;
                    iVar3 = iVar12;
                    puVar17 = puVar17 + 4;
                  } while (iVar12 != ((uVar5 - iVar8) - 3 & 0xfffffffc) + iVar8 + 10);
                }
                if (iVar11 != 0) {
                  local_40 = FT_Set_Charmap(param_1,iVar11);
                }
                if ((local_40 == 0) &&
                   (qsort(*(void **)(iVar2 + 0x24),*(size_t *)(iVar2 + 0x28),0x10,FUN_000282fc + 1),
                   local_40 == 0)) goto LAB_0002ac22;
              }
            }
LAB_0002ac2e:
            ft_mem_free(uVar4,*(undefined4 *)(iVar2 + 0x24));
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(undefined4 *)(iVar2 + 0x28) = 0;
            local_44 = local_40;
            goto LAB_0002aa5e;
          }
        }
LAB_0002ac22:
        local_44 = local_40;
        goto LAB_0002aa62;
      }
    }
  }
  FT_Stream_ExitFrame(param_2);
LAB_0002aa08:
  ft_mem_free(uVar16,*(undefined4 *)(iVar2 + 0x24));
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  ft_mem_free(uVar16,*(undefined4 *)(iVar2 + 0x1c));
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  ft_mem_free(uVar16,iVar2);
  return local_44;
}
