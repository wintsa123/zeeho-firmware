// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc0、0xfe80、0xfec0，返回处理结果。
// 名称：FUN_000334c4
// 地址：0x334c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_000334c4(uint param_1)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  uint uVar16;

  cVar1 = *(char *)(param_1 + 9);
  uVar2 = CONCAT11(*(byte *)(param_1 + 8),cVar1);
  if ((*(byte *)(param_1 + 8) & 0xfe) == 0xfc) {
    return 3;
  }
  uVar16 = uVar2 & 0xffffffc0;
  if (uVar16 == 0xfe80) {
    param_1 = 1;
  }
  else if (uVar16 == 0xfec0) {
    param_1 = 2;
  }
  else if ((uVar2 & 0xffc0) == 0) {
    bVar15 = *(char *)(param_1 + 10) != '\0';
    bVar14 = *(char *)(param_1 + 0xb) != '\0';
    bVar13 = *(char *)(param_1 + 0xc) != '\0';
    bVar12 = *(char *)(param_1 + 0xd) != '\0';
    bVar11 = *(char *)(param_1 + 0xe) != '\0';
    bVar10 = *(char *)(param_1 + 0xf) != '\0';
    bVar9 = *(char *)(param_1 + 0x10) != '\0';
    bVar8 = *(char *)(param_1 + 0x11) != '\0';
    bVar7 = *(char *)(param_1 + 0x12) != '\0';
    bVar6 = *(char *)(param_1 + 0x13) != '\0';
    bVar5 = *(char *)(param_1 + 0x14) != '\0';
    bVar4 = *(char *)(param_1 + 0x15) != '\0';
    bVar3 = *(char *)(param_1 + 0x16) != '\0';
    if (((((((((((((bVar15 || cVar1 != '\0') || bVar14) || bVar13) || bVar12) || bVar11) || bVar10)
             || bVar9) || bVar8) || bVar7) || bVar6) || bVar5) || bVar4) || bVar3) {
      param_1 = uVar16;
    }
    if (((((((((((((!bVar15 && cVar1 == '\0') && !bVar14) && !bVar13) && !bVar12) && !bVar11) &&
              !bVar10) && !bVar9) && !bVar8) && !bVar7) && !bVar6) && !bVar5) && !bVar4) && !bVar3)
    {
      if (*(char *)(param_1 + 0x17) == '\x01') {
        uVar16 = 4;
      }
      else {
        uVar16 = 0;
      }
      return uVar16;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}
