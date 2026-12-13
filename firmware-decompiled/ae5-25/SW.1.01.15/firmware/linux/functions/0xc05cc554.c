// 功能：功能未能确认；可见对 blk_queue_max_hw_sectors、blk_queue_bounce_limit 的调用。
// 名称：slave_configure
// 地址：0xc05cc554
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 slave_configure(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *param_1;
  if ((*(uint *)(iVar5 + 0x3c8) & 0x2400) == 0) {
    if ((char)param_1[0x19] != '\x01') {
      uVar4 = *(uint *)(iVar5 + 0x3bc);
      param_3 = *(uint *)(uVar4 + 0x1c);
      if (4 < param_3) {
        iVar3 = param_1[1];
        param_2 = 0x800;
        goto LAB_c05cc76e;
      }
      goto LAB_c05cc580;
    }
    blk_queue_max_hw_sectors(param_1[1],0x7fffff,param_3,1,param_4);
    iVar3 = *(int *)(**(int **)(*(int *)(iVar5 + 0x3bc) + 0x34) + 0xcc);
    param_2 = extraout_r1_00;
  }
  else {
    iVar3 = param_1[1];
    if ((*(uint *)(iVar5 + 0x3c8) & 0x2000) == 0) {
      param_2 = 0x40;
    }
    else {
      param_2 = 8;
    }
    uVar4 = *(uint *)(iVar3 + 0x2fc);
    if (param_2 < uVar4) {
LAB_c05cc76e:
      blk_queue_max_hw_sectors(iVar3,param_2,param_3,uVar4,param_4);
      param_2 = extraout_r1;
    }
    uVar4 = *(uint *)(iVar5 + 0x3bc);
LAB_c05cc580:
    iVar3 = *(int *)(**(int **)(uVar4 + 0x34) + 0xcc);
  }
  if (iVar3 == 0) {
    blk_queue_bounce_limit(param_1[1],param_2,_DAT_c0847b20 << 0xc,_DAT_c0847b20 >> 0x14);
  }
  if ((char)param_1[0x19] != '\0') {
    *(byte *)((int)param_1 + 0xaa) = *(byte *)((int)param_1 + 0xaa) | 1;
    uVar4 = *(uint *)(iVar5 + 0x3c8);
    bVar6 = (int)(uVar4 << 0xd) < 0;
    if (bVar6) {
      uVar4 = *(byte *)(param_1 + 0x2b) | 8;
      *(char *)(param_1 + 0x2b) = (char)uVar4;
    }
    bVar1 = *(byte *)(iVar5 + 0x3f1);
    if (bVar6) {
      uVar4 = *(uint *)(iVar5 + 0x3c8);
    }
    goto joined_r0xc05cc744;
  }
  uVar2 = *(ushort *)(*(int *)(iVar5 + 0x3bc) + 0x1b0);
  if (uVar2 == 0xa17) {
LAB_c05cc6fc:
    if ((*(uint *)(iVar5 + 0x3c8) & 0x10010) == 0) {
      *(uint *)(iVar5 + 0x3c8) = *(uint *)(iVar5 + 0x3c8) | 0x1000;
    }
  }
  else if (uVar2 < 0xa18) {
    if ((uVar2 == 0x421) || (uVar2 == 0x4b0)) goto LAB_c05cc6fc;
  }
  else if (uVar2 == 0x22b8) goto LAB_c05cc6fc;
  if (*(char *)(iVar5 + 0x3f0) != '\x06' && *(char *)(iVar5 + 0x3f0) != -0xf) {
    *(byte *)((int)param_1 + 0xaa) = *(byte *)((int)param_1 + 0xaa) | 1;
  }
  *(byte *)((int)param_1 + 0xab) = *(byte *)((int)param_1 + 0xab) | 1;
  if (*(int *)(iVar5 + 0x3c8) << 0x16 < 0) {
    *(byte *)((int)param_1 + 0xaa) = *(byte *)((int)param_1 + 0xaa) | 0x20;
  }
  *(byte *)((int)param_1 + 0xaa) = *(byte *)((int)param_1 + 0xaa) & 0xa9 | 0x56;
  iVar3 = *(int *)(iVar5 + 0x3c8);
  if (iVar3 << 0x1b < 0) {
    *(byte *)((int)param_1 + 0xab) = *(byte *)((int)param_1 + 0xab) | 0x80;
    iVar3 = *(int *)(iVar5 + 0x3c8);
  }
  if (iVar3 << 0x13 < 0) {
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 1;
    iVar3 = *(int *)(iVar5 + 0x3c8);
  }
  if (iVar3 << 0xc < 0) {
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x10;
    iVar3 = *(int *)(iVar5 + 0x3c8);
  }
  if (-1 < iVar3 << 9) {
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x20;
  }
  if ((5 < *(byte *)((int)param_1 + 0x65)) && (-1 < (int)(*(uint *)(iVar5 + 0x3c8) << 0xe))) {
    *(uint *)(iVar5 + 0x3c8) = *(uint *)(iVar5 + 0x3c8) | 0x8000;
  }
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xf9 | 6;
  *(byte *)((int)param_1 + 0xab) = *(byte *)((int)param_1 + 0xab) | 4;
  uVar4 = *(uint *)(iVar5 + 0x3c8);
  if (((uVar4 & 0x10014) == 0) && (*(char *)(iVar5 + 0x3f1) == 'P')) {
    *(undefined4 *)(iVar5 + 0x4c4) = 1;
  }
  if ((int)(uVar4 << 10) < 0) {
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x80;
    uVar4 = *(uint *)(iVar5 + 0x3c8);
  }
  if ((int)(uVar4 << 7) < 0) {
    *(byte *)((int)param_1 + 0xad) = *(byte *)((int)param_1 + 0xad) | 2;
    uVar4 = *(uint *)(iVar5 + 0x3c8);
  }
  if ((int)(uVar4 << 2) < 0) {
    *(byte *)((int)param_1 + 0xaa) = *(byte *)((int)param_1 + 0xaa) & 0xcf | 0x30;
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x80;
    uVar4 = *(uint *)(iVar5 + 0x3c8);
  }
  bVar1 = *(byte *)(iVar5 + 0x3f1);
joined_r0xc05cc744:
  if ((bVar1 < 2) && (*(char *)((int)param_1 + 0x65) == '\0')) {
    *(undefined1 *)(iVar5 + 0x3f2) = 0;
  }
  if ((int)(uVar4 << 0x18) < 0) {
    *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) & 0xf7;
  }
  return 0;
}
