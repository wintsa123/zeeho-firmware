// 功能：按长文件名搜索目录：遍历目录项，fat_parse_long 组装名称并与目标比较，必要时回落短名比较，返回匹配槽位并释放临时缓冲。
// 名称：fat_search_long
// 地址：0xc04d6dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_search_long(int param_1,byte *param_2,size_t param_3,uint *param_4)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  byte bStack_8d;
  uint uStack_8c;
  char *pcStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  byte abStack_71 [77];

  iVar8 = *(int *)(param_1 + 0x1c);
  iVar10 = *(int *)(iVar8 + 600);
  uStack_8c = 0;
  iStack_84 = 0;
  uStack_80 = 0;
  iStack_7c = 0;
LAB_c04d6df4:
  do {
    do {
      do {
        do {
          if (((uStack_8c == 0) || (pcStack_88 == (char *)0x0)) ||
             (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0x88) + -1 <=
              (int)pcStack_88 - *(int *)(uStack_8c + 0x1c) >> 5)) {
            iVar1 = fat__get_entry(param_1,&uStack_80,&uStack_8c,&pcStack_88);
            if (iVar1 != -1) goto LAB_c04d6e26;
LAB_c04d6e88:
            iVar1 = -2;
            goto LAB_c04d6e8c;
          }
          pcStack_88 = pcStack_88 + 0x20;
          bVar11 = 0xffffffdf < uStack_80;
          uStack_80 = uStack_80 + 0x20;
          iStack_7c = iStack_7c + (uint)bVar11;
LAB_c04d6e26:
          do {
            bStack_8d = 0;
            if (*pcStack_88 == -0x1b) goto LAB_c04d6df4;
            if ((byte)pcStack_88[0xb] != 0xf) {
              uVar6 = ((byte)pcStack_88[0xb] & 0xf) >> 3;
              if (*pcStack_88 == '\0') {
                uVar6 = 1;
              }
              if (uVar6 != 0) goto LAB_c04d6df4;
              goto LAB_c04d6eae;
            }
            iVar1 = fat_parse_long(param_1,&uStack_80,&uStack_8c,&pcStack_88,&iStack_84,&bStack_8d);
            if (iVar1 < 0) goto LAB_c04d6e8c;
            if (iVar1 == 1) goto LAB_c04d6df4;
          } while (iVar1 == 2);
          if (iVar1 == 3) goto LAB_c04d6e88;
LAB_c04d6eae:
          sVar2 = fat_parse_short(iVar8,pcStack_88,abStack_71,0);
        } while (sVar2 == 0);
        iVar1 = iStack_84;
        if (sVar2 == param_3) {
          if (*(char *)(iVar10 + 0x72) == 's') {
            iVar5 = memcmp(param_2,abStack_71,param_3);
            iVar1 = iStack_84;
            if (iVar5 == 0) goto LAB_c04d6f32;
          }
          else {
            iVar5 = *(int *)(*(int *)(iVar10 + 0x80) + 0x10);
            pbVar9 = param_2;
            pbVar4 = abStack_71;
            while( true ) {
              pbVar3 = pbVar9 + 1;
              uVar7 = (uint)*(byte *)(iVar5 + (uint)*pbVar9);
              uVar6 = (uint)*(byte *)(iVar5 + (uint)*pbVar4);
              if (uVar7 == 0) {
                uVar7 = (uint)*pbVar9;
              }
              if (uVar6 == 0) {
                uVar6 = (uint)*pbVar4;
              }
              if (uVar6 != uVar7) break;
              pbVar9 = pbVar3;
              pbVar4 = pbVar4 + 1;
              if (param_2 + (param_3 - (int)pbVar3) == (byte *)0x0) goto LAB_c04d6f32;
            }
          }
        }
        iStack_84 = iVar1;
      } while (bStack_8d == 0);
      pbVar9 = (byte *)(iVar1 + 0x20a);
      if ((int)((uint)*(byte *)(*(int *)(iVar8 + 600) + 0x78) << 0x1a) < 0) {
        sVar2 = utf16s_to_utf8s(iVar1,0x105,0,pbVar9,0xdf6);
      }
      else {
        sVar2 = uni16_to_x8(iVar8,pbVar9,iVar1,0xdf6,*(undefined4 *)(*(int *)(iVar8 + 600) + 0x80));
      }
    } while (param_3 != sVar2);
    if (*(char *)(iVar10 + 0x72) != 's') {
      pbVar4 = param_2;
      do {
        if (pbVar9 == (byte *)(iVar1 + param_3 + 0x20a)) goto LAB_c04d6f32;
        iVar5 = *(int *)(*(int *)(iVar10 + 0x80) + 0x10);
        uVar7 = (uint)*(byte *)(iVar5 + (uint)*pbVar4);
        uVar6 = (uint)*(byte *)(iVar5 + (uint)*pbVar9);
        if (uVar7 == 0) {
          uVar7 = (uint)*pbVar4;
        }
        if (uVar6 == 0) {
          uVar6 = (uint)*pbVar9;
        }
        pbVar9 = pbVar9 + 1;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 == uVar7);
      goto LAB_c04d6df4;
    }
    iVar1 = memcmp(param_2,pbVar9,param_3);
    if (iVar1 == 0) {
LAB_c04d6f32:
      iVar1 = 0;
      bStack_8d = bStack_8d + 1;
      uVar6 = (uint)bStack_8d;
      param_4[6] = uStack_8c;
      param_4[4] = uVar6;
      param_4[5] = (uint)pcStack_88;
      param_4[2] = uStack_80 + uVar6 * -0x20;
      param_4[3] = iStack_7c - (uint)(uStack_80 < uVar6 * 0x20);
      uVar7 = *(uint *)(*(int *)(iVar8 + 600) + 0x8c);
      iVar8 = (int)pcStack_88 - *(int *)(uStack_8c + 0x1c);
      uVar6 = *(uint *)(uStack_8c + 0x10);
      iVar10 = *(int *)(uStack_8c + 0x14);
      *param_4 = uVar6 << (uVar7 & 0xff) | iVar8 >> 5;
      param_4[1] = iVar10 << (uVar7 & 0xff) | uVar6 << (uVar7 - 0x20 & 0xff) |
                   uVar6 >> (0x20 - uVar7 & 0xff) | iVar8 >> 0x1f;
LAB_c04d6e8c:
      if (iStack_84 != 0) {
        kmem_cache_free(DAT_c08009b8);
      }
      return iVar1;
    }
  } while( true );
}
