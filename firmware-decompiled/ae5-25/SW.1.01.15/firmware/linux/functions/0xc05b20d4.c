// 功能：更新坏块表：定位 BBT 区域、分配临时缓冲并调用 write_bbt 将当前 BBT 写回 NAND，释放缓冲。
// 名称：nand_update_bbt
// 地址：0xc05b20d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_update_bbt(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;

  puVar7 = *(uint **)(param_1 + 0x56c);
  piVar8 = *(int **)(param_1 + 0x570);
  if (puVar7 == (uint *)0x0 || *(int *)(param_1 + 0x568) == 0) {
    return -0x16;
  }
  iVar4 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
  iVar4 = __kmalloc(*(int *)(param_1 + 0x1c) * (iVar4 >> (*(uint *)(param_1 + 0x29c) & 0xff)) +
                    iVar4,0x24000c0);
  if (iVar4 == 0) {
    return -0xc;
  }
  uVar1 = *puVar7;
  if ((uVar1 & 0x80) == 0) {
    uVar6 = 0;
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x2a8);
    uVar6 = param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff);
    if (-1 < (int)(uVar5 - 0x20)) {
      uVar6 = uVar6 | param_4 >> (uVar5 - 0x20 & 0xff);
    }
    uVar5 = uVar6;
  }
  *(char *)((int)puVar7 + uVar6 + 0x2c) = *(char *)((int)puVar7 + uVar6 + 0x2c) + '\x01';
  if (piVar8 == (int *)0x0) {
    iVar2 = 0;
    if ((uVar1 & 0x2000) != 0) {
      iVar2 = write_bbt(param_1,iVar4,puVar7,0,uVar5);
    }
  }
  else {
    *(char *)((int)piVar8 + uVar6 + 0x2c) = *(char *)((int)piVar8 + uVar6 + 0x2c) + '\x01';
    if ((*puVar7 & 0x2000) == 0) {
      iVar3 = *piVar8;
      iVar2 = 0;
    }
    else {
      iVar2 = write_bbt(param_1,iVar4,puVar7,piVar8,uVar5);
      if (iVar2 < 0) goto LAB_c05b2156;
      iVar3 = *piVar8;
    }
    if (iVar3 << 0x12 < 0) {
      iVar2 = write_bbt(param_1,iVar4,piVar8,puVar7,uVar5);
    }
  }
LAB_c05b2156:
  kfree(iVar4);
  return iVar2;
}
