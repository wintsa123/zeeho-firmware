// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e38f94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc7170
// 地址：0x2dc7170
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc7170(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  char cVar14;
  int unaff_gp;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(unaff_gp + -0xaac) == 0) {
    iVar2 = FUN_ram_02d1b476(0x400);
    *(int *)(unaff_gp + -0xaac) = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_ram_02d10b6c(iVar2,0,0x400);
  }
  iVar10 = 0;
  iVar2 = *(int *)(unaff_gp + -0xaac);
  do {
    uVar8 = *(uint *)(param_1 + iVar10 * 4);
    uVar13 = uVar8 >> 8 & 0xff;
    iVar6 = ((uVar8 >> 0x10 & 0xff) - 0x10) * 0x12a;
    iVar3 = iVar6 + (uVar13 - 0x80) * 0x199 + 0x80;
    iVar4 = iVar3 >> 8;
    if (iVar4 < 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = (char)((uint)iVar3 >> 8) * (iVar4 < 0xff) | -(0xfe < iVar4);
    }
    iVar3 = iVar6 + (0x80 - (uVar8 & 0xff)) * 100 + (0x80 - uVar13) * 0xd0 + 0x80;
    iVar4 = iVar3 >> 8;
    if (iVar4 < 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = (char)((uint)iVar3 >> 8) * (iVar4 < 0xff) | -(0xfe < iVar4);
    }
    iVar3 = iVar6 + ((uVar8 & 0xff) - 0x80) * 0x204 + 0x80;
    iVar4 = iVar3 >> 8;
    if (iVar4 < 0) {
      bVar5 = 0;
    }
    else {
      bVar5 = (char)((uint)iVar3 >> 8) * (iVar4 < 0xff) | -(0xfe < iVar4);
    }
    pcVar9 = (char *)(iVar2 + iVar10 * 0x40);
    cVar11 = '\0';
    do {
      pcVar9[2] = bVar7;
      pcVar9[1] = bVar1;
      pcVar9[3] = bVar5;
      cVar14 = cVar11 + '\x01';
      cVar12 = '\0';
      if (cVar11 != '\0') {
        cVar12 = cVar14 * '\x10' + -1;
      }
      *pcVar9 = cVar12;
      pcVar9 = pcVar9 + 4;
      cVar11 = cVar14;
    } while (cVar14 != '\x10');
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x10);
  if (*(int *)(unaff_gp + -0xa98) != 0) {
    if (*(int *)(unaff_gp + -0xab4) != 0) {
      FUN_ram_02e38f94();
    }
    if (*(int *)(unaff_gp + -0xab8) != 0) {
      FUN_ram_02e38f94(*(int *)(unaff_gp + -0xab8),*(undefined4 *)(unaff_gp + -0xaac));
    }
  }
  return 0;
}
