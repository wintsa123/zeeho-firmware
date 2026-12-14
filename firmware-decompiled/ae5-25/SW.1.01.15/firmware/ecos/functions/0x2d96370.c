// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d964ac，根据条件分支处理，读写参数对象字段，使用常量 0x2d400、0xa5340、0xa80b8。
// 名称：FUN_ram_02d96370
// 地址：0x2d96370
// 组件：eCos
// 反编译器：Ghidra 12.2

byte FUN_ram_02d96370(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int unaff_gp;

  iVar4 = *(int *)(param_2 + 0x2d400);
  iVar7 = *(int *)(iVar4 + 0xa5340);
  bVar6 = ((*(int *)(iVar4 + 0xa80b8) != *(int *)(iVar7 + 0x54) || *(int *)(iVar4 + 0xa5380) == 0)
          || *(int *)(iVar4 + 0xa80b0) != *(int *)(iVar7 + 0x58)) ||
          (ushort)*(byte *)(iVar4 + 0xa80d6) != *(ushort *)(*(int *)(iVar7 + 0x2c) + 0x334);
  if ((*(int *)(iVar7 + 0x58) != 0) && (*(int *)(iVar4 + 0xa80b0) != 0)) {
    bVar6 = bVar6 || *(int *)(iVar7 + 0x5c) != *(int *)(iVar4 + 0xa80b4);
  }
  bVar9 = false;
  if ((*(char *)(iVar4 + 0xa80bc) != *(char *)(iVar7 + 0x132c0)) &&
     (bVar9 = true, *(char *)(iVar4 + 0xa80bc) != '\0')) {
    bVar9 = *(char *)(iVar7 + 0x132c0) == '\0';
  }
  bVar3 = *(int *)(iVar4 + 0xa80d0) != *(int *)(iVar7 + 0x132bc) | bVar6 | bVar9;
  if ((*(int *)(iVar7 + 0x132bc) != 0) && (*(int *)(iVar4 + 0xa80d0) != 0)) {
    bVar3 = bVar3 | *(short *)(iVar7 + 0x132c2) != *(short *)(iVar4 + 0xa80d4);
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0xa5348) + 0x14d);
  if (cVar1 == '\0') {
    bVar6 = *(int *)(iVar7 + 100) != *(int *)(iVar4 + 0xa80c4);
    iVar8 = *(int *)(iVar4 + 0xa80c0);
    iVar5 = *(int *)(iVar7 + 0x60);
  }
  else {
    if (cVar1 != '\x01') goto LAB_ram_02d964ac;
    iVar8 = *(int *)(iVar4 + 0xa80c8);
    bVar6 = *(int *)(iVar4 + 0xa80cc) != *(int *)(iVar7 + 0x78);
    iVar5 = *(int *)(iVar7 + 0x74);
  }
  bVar3 = bVar3 | bVar6 | iVar5 != iVar8;
LAB_ram_02d964ac:
  if (*(char *)(*(int *)(iVar4 + 0xa5344) + 0x138) != '\0') {
    if (param_1 == 0) {
      bVar2 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x3d);
    }
    if ((bVar2 >> 3 & 1) == 0) {
      return bVar3;
    }
  }
  return bVar3 | *(short *)(*(int *)(iVar7 + 0x2c) + 0xe) == 0;
}
