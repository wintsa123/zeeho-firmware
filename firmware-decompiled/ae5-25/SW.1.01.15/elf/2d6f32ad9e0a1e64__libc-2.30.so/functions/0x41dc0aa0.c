// 功能：实现 _IO_file_fopen：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、_IO_file_open、strstr、strchrnul、malloc，使用字符串 ",ccs="，并访问全局量 LAB_41dc0c66，按多分支选择处理路径。
// 名称：_IO_file_fopen
// 地址：0x41dc0aa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_file_fopen(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;

  if (*(int *)(param_1 + 0x38) != -1) {
    return 0;
  }
  bVar1 = *param_3;
  if (bVar1 == 0x72) {
    uVar16 = 0;
    uVar13 = 8;
    uVar12 = 0;
  }
  else if (bVar1 == 0x77) {
    uVar13 = 4;
    uVar16 = 1;
    uVar12 = 0x240;
  }
  else {
    if (bVar1 != 0x61) {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
      return 0;
    }
    uVar13 = 0x1004;
    uVar16 = 1;
    uVar12 = 0x440;
  }
  pbVar2 = param_3 + 6;
  pbVar11 = param_3;
  do {
    param_3 = param_3 + 1;
    bVar1 = *param_3;
    if (bVar1 < 0x79) {
      if (bVar1 < 0x62) {
        if (bVar1 == 0) break;
        if (bVar1 == 0x2b) {
          uVar13 = uVar13 & 0x1000;
          uVar16 = 2;
          pbVar11 = param_3;
        }
      }
      else {
        switch(bVar1) {
        case 0x62:
          pbVar11 = param_3;
          break;
        case 99:
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 2;
          break;
        case 0x65:
          uVar12 = uVar12 | 0x80000;
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x40;
          break;
        case 0x6d:
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 1;
          break;
        case 0x78:
          uVar12 = uVar12 | 0x80;
          pbVar11 = param_3;
        }
      }
    }
  } while (param_3 != pbVar2);
  iVar5 = _IO_file_open(param_1,param_2,uVar12 | uVar16,0x1b6,uVar13,param_4);
  if (iVar5 == 0) {
    return 0;
  }
  pcVar3 = strstr((char *)(pbVar11 + 1),",ccs=");
  if (pcVar3 == (char *)0x0) {
    return iVar5;
  }
  pbVar11 = (byte *)(pcVar3 + 5);
  pcVar3 = strchrnul((char *)pbVar11,0x2c);
  pbVar2 = malloc(((int)pcVar3 - (int)pbVar11) + 3);
  if (pbVar2 == (byte *)0x0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar10 = *(undefined4 *)((undefined *)0x8 + iVar5);
    _IO_file_close_it(param_1);
    *(undefined4 *)((undefined *)0x8 + iVar5) = uVar10;
    return 0;
  }
  puVar4 = mempcpy(pbVar2,pbVar11,(int)pcVar3 - (int)pbVar11);
  iVar14 = 0;
  *puVar4 = 0;
  uVar12 = (uint)*pbVar2;
  if (uVar12 == 0) {
    *pbVar2 = 0x2f;
    pbVar7 = pbVar2;
LAB_41dc0c66:
    iVar8 = 1;
    pbVar7[1] = 0x2f;
  }
  else {
    pbVar6 = pbVar2;
    pbVar15 = pbVar2;
    do {
      if ((int)((uint)*(ushort *)(&DAT_41e3238c + uVar12 * 2) << 0x1c) < 0 ||
          (uVar12 - 0x2c < 3 || (uVar12 == 0x3a || uVar12 == 0x5f))) {
        pbVar7 = pbVar6 + 1;
        *pbVar6 = (byte)*(undefined4 *)(&DAT_41e31a8c + (short)uVar12 * 4);
      }
      else {
        pbVar7 = pbVar6;
        if (uVar12 == 0x2f) {
          iVar14 = iVar14 + 1;
          if (iVar14 == 3) goto LAB_41dc0c78;
          pbVar7 = pbVar6 + 1;
          *pbVar6 = 0x2f;
        }
      }
      pbVar15 = pbVar15 + 1;
      uVar12 = (uint)*pbVar15;
      pbVar6 = pbVar7;
    } while (uVar12 != 0);
    iVar8 = iVar14 + 1;
    if (1 < iVar14) goto LAB_41dc0c78;
    *pbVar7 = 0x2f;
    if (iVar8 == 1) goto LAB_41dc0c66;
  }
  iVar14 = 3 - iVar8;
  if (2 < iVar8) {
    iVar14 = 1;
  }
  pbVar7 = pbVar7 + iVar14;
LAB_41dc0c78:
  *pbVar7 = 0;
  if (pbVar2[2] == 0) {
    pbVar7 = pbVar2;
    do {
      bVar1 = (&DAT_41e31a8c)[(uint)*pbVar11 * 4];
      *pbVar7 = bVar1;
      pbVar7 = pbVar7 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar1 != 0);
  }
  iVar14 = FUN_41dd7d5c(&local_38,pbVar2);
  if (iVar14 != 0) {
    _IO_file_close_it(param_1);
    free(pbVar2);
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
    return 0;
  }
  free(pbVar2);
  if (local_34 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fcts.towc_nsteps == 1","fileops.c",0x142,"_IO_new_file_fopen");
  }
  if (local_2c != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fcts.tomb_nsteps == 1","fileops.c",0x143,"_IO_new_file_fopen");
  }
  puVar9 = *(undefined4 **)(param_1 + 0x5c);
  *puVar9 = puVar9[1];
  puVar9[4] = puVar9[3];
  *(undefined8 *)(puVar9 + 0xb) = 0;
  *(undefined8 *)(*(int *)(param_1 + 0x5c) + 0x34) = 0;
  iVar8 = *(int *)(param_1 + 0x5c);
  *(int *)(param_1 + 0x58) = iVar8 + 0x3c;
  iVar14 = *(int *)(iVar5 + 0x5c);
  *(undefined4 *)(iVar8 + 0x50) = 0;
  *(undefined4 *)(iVar8 + 0x54) = 1;
  *(undefined4 *)(iVar8 + 0x78) = 0;
  iVar14 = iVar14 + 0x2c;
  *(int *)(iVar8 + 0x58) = iVar14;
  *(undefined4 *)(iVar8 + 0x7c) = 1;
  *(int *)(iVar8 + 0x80) = iVar14;
  *(undefined4 *)(iVar8 + 0x40) = local_38;
  *(undefined4 *)(iVar8 + 0x3c) = 1;
  *(undefined4 *)(iVar8 + 0x4c) = 1;
  *(undefined4 *)(iVar8 + 100) = 1;
  *(undefined4 *)(iVar8 + 0x68) = local_30;
  *(undefined4 *)(iVar8 + 0x74) = 9;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar8 + 0x90);
  *(undefined4 *)(iVar5 + 0x6c) = 1;
  return iVar5;
}
