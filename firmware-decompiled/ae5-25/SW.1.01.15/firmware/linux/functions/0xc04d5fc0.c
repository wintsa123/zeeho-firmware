// 功能：读取 FAT 目录的第 entry 个目录项：计算目录块号/偏移并读入 buffer（__bread_gfp 或 find_get_block），失败打印块号错误、返回 NULL。
// 名称：fat__get_entry
// 地址：0xc04d5fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat__get_entry(int param_1,uint *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStack_34 [4];
  uint uStack_30;
  int iStack_2c;

  iVar10 = *(int *)(param_1 + 0x1c);
  do {
    if (*param_3 != 0) {
      __brelse();
    }
    *param_3 = 0;
    uVar5 = (uint)*(byte *)(iVar10 + 0xc);
    uVar4 = param_2[1];
    uVar1 = uVar5 - 0x20;
    bVar11 = -1 < (int)uVar1;
    if (bVar11) {
      uVar1 = (int)uVar4 >> (uVar1 & 0xff);
    }
    uVar7 = *param_2 >> uVar5 | uVar4 << (0x20 - uVar5 & 0xff);
    uVar4 = (int)uVar4 >> uVar5;
    if (bVar11) {
      uVar7 = uVar7 | uVar1;
    }
    iVar2 = fat_bmap(param_1,&uStack_30,uVar7,uVar4,&uStack_30,auStack_34,0,0);
    iVar6 = iStack_2c;
    uVar1 = uStack_30;
    if ((iVar2 != 0) || (uStack_30 == 0 && iStack_2c == 0)) {
      return 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    puVar8 = *(ushort **)(iVar2 + 600);
    uVar5 = *puVar8 - 1;
    uVar5 = uVar5 & uVar7 | (int)uVar5 >> 0x1f & uVar4;
    if ((*puVar8 != 1 && uVar5 == 0) &&
       ((*(char *)((int)puVar8 + 9) == ' ' || (*(int *)(param_1 + 0x24) != 1)))) {
      puVar3 = (uint *)__find_get_block(*(undefined4 *)(iVar2 + 0x6c),uVar5,uStack_30,iStack_2c,
                                        *(undefined4 *)(iVar2 + 0x10));
      if (puVar3 == (uint *)0x0) {
        if (*puVar8 != 0) goto LAB_c04d60b2;
      }
      else {
        if (((*puVar3 & 1) == 0) && (*puVar8 != 0)) {
LAB_c04d60b2:
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            __breadahead(*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x10),uVar1,iVar6,
                         *(undefined4 *)(iVar2 + 0x10));
            bVar11 = 0xfffffffe < uVar1;
            uVar1 = uVar1 + 1;
            iVar6 = iVar6 + (uint)bVar11;
          } while (iVar9 < (int)(uint)*puVar8);
          if (puVar3 == (uint *)0x0) goto LAB_c04d60e2;
        }
        __brelse(puVar3);
      }
    }
LAB_c04d60e2:
    iVar6 = __bread_gfp(*(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x10),uStack_30,
                        iStack_2c,*(undefined4 *)(iVar10 + 0x10),8);
    *param_3 = iVar6;
    if (iVar6 != 0) {
      uVar1 = *param_2;
      iVar10 = *(int *)(iVar10 + 0x10);
      *param_2 = uVar1 + 0x20;
      param_2[1] = param_2[1] + (uint)(0xffffffdf < uVar1);
      *param_4 = (iVar10 - 1U & uVar1) + *(int *)(*param_3 + 0x1c);
      return 0;
    }
    iVar6 = ___ratelimit(*(int *)(iVar10 + 600) + 0xa4,"fat__get_entry");
    if (iVar6 != 0) {
      fat_msg(iVar10,&DAT_c07552e8,"Directory bread(block %llu) failed");
    }
    uVar1 = (uint)*(byte *)(iVar10 + 0xc);
    uVar5 = uVar7 + 1;
    *param_2 = uVar5 << uVar1;
    param_2[1] = uVar4 + (0xfffffffe < uVar7) << uVar1 | uVar5 << (uVar1 - 0x20 & 0xff) |
                 uVar5 >> (0x20 - uVar1 & 0xff);
  } while( true );
}
