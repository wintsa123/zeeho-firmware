// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e1a828、FUN_ram_02e1ab0c、FUN_ram_02e1a5dc，操作全局量 DAT_ram_02eaad40、DAT_ram_02eaad44，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1ad14
// 地址：0x2e1ad14
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e1ad14(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int unaff_gp;

  pbVar6 = *(byte **)(unaff_gp + 0x1ff50);
  pbVar7 = *(byte **)(unaff_gp + 0x1ff54);
  while ((iVar3 = FUN_ram_02e6c11e(pbVar6,&DAT_ram_02eaad40,3), iVar3 != 0 &&
         (iVar3 = FUN_ram_02e6c11e(pbVar6,&DAT_ram_02eaad44,2), iVar3 != 0))) {
    pbVar6 = pbVar6 + 1;
    if (pbVar7 <= pbVar6) {
      return false;
    }
  }
  bVar1 = pbVar6[0xb];
  uVar4 = bVar1 - 9 & 0xff;
  if ((uVar4 < 5) || (bVar1 == 0x20)) {
    bVar2 = pbVar6[0xc];
    if (((((bVar2 - 0x30 < 10) &&
          (((pbVar6[0xd] - 0x30 < 10 && (pbVar6[0xe] == 0x3a)) && (pbVar6[0xf] - 0x30 < 10)))) &&
         (((pbVar6[0x10] - 0x30 < 10 && (pbVar6[0x11] == 0x3a)) && (pbVar6[0x12] - 0x30 < 10)))) &&
        (((pbVar6[0x13] - 0x30 < 10 && (pbVar6[0x14] == 0x3a)) &&
         ((pbVar6[0x15] - 0x30 < 10 && (pbVar6[0x16] - 0x30 < 10)))))) ||
       ((((uVar4 < 5 || (bVar1 == 0x20)) &&
         ((((bVar2 - 9 < 5 || (bVar2 == 0x20)) &&
           (((((pbVar6[0xd] - 0x30 < 10 && (pbVar6[0xe] - 0x30 < 10)) && (pbVar6[0xf] == 0x3a)) &&
             ((pbVar6[0x10] - 0x30 < 10 && (pbVar6[0x11] - 0x30 < 10)))) &&
            ((pbVar6[0x12] == 0x3a && ((pbVar6[0x13] - 0x30 < 10 && (pbVar6[0x14] - 0x30 < 10)))))))
           ) && (pbVar6[0x15] == 0x3a)))) &&
        ((pbVar6[0x16] - 0x30 < 10 && (pbVar6[0x17] - 0x30 < 10)))))) {
      iVar3 = FUN_ram_02e1a828();
      return iVar3 != 0;
    }
  }
  iVar3 = (int)(char)pbVar6[10];
  uVar5 = iVar3 - 9U & 0xff;
  if ((uVar5 < 5) || (iVar3 == 0x20)) {
    if ((((bVar1 - 0x30 < 10) &&
         (((pbVar6[0xd] - 0x30 < 10 && (pbVar6[0xc] == 0x3a)) && (pbVar6[0xe] - 0x30 < 10)))) &&
        (((pbVar6[0x10] - 0x30 < 10 && (pbVar6[0xf] == 0x3a)) && (pbVar6[0x11] - 0x30 < 10)))) &&
       ((pbVar6[0x13] - 0x30 < 10 && (pbVar6[0x12] == 0x3a)))) {
      return false;
    }
    if (((((uVar5 < 5) || (iVar3 == 0x20)) && ((uVar4 < 5 || (bVar1 == 0x20)))) &&
        ((((pbVar6[0xc] - 0x30 < 10 && (pbVar6[0xe] - 0x30 < 10)) && (pbVar6[0xd] == 0x3a)) &&
         ((((pbVar6[0xf] - 0x30 < 10 && (pbVar6[0x11] - 0x30 < 10)) && (pbVar6[0x10] == 0x3a)) &&
          ((pbVar6[0x12] - 0x30 < 10 && (pbVar6[0x14] - 0x30 < 10)))))))) && (pbVar6[0x13] == 0x3a))
    {
      return false;
    }
  }
  if (9 < *pbVar6 - 0x30) {
    return false;
  }
  if (((((((int)(char)pbVar6[2] - 0x30U & 0xff) < 10) && (pbVar6[1] == 0x3a)) &&
       (pbVar6[3] - 0x30 < 10)) && ((pbVar6[5] - 0x30 < 10 && (pbVar6[4] == 0x3a)))) &&
     ((pbVar6[6] - 0x30 < 10 && (pbVar6[7] == 0x3a)))) {
    iVar3 = FUN_ram_02e1ab0c();
  }
  else {
    if (9 < pbVar6[1] - 0x30) {
      return false;
    }
    if ((char)pbVar6[2] != 0x3a) {
      return false;
    }
    if (9 < pbVar6[3] - 0x30) {
      return false;
    }
    if (9 < pbVar6[4] - 0x30) {
      return false;
    }
    if (pbVar6[5] != 0x3a) {
      return false;
    }
    if (9 < pbVar6[6] - 0x30) {
      return false;
    }
    if (9 < pbVar6[7] - 0x30) {
      return false;
    }
    if (pbVar6[8] != 0x3a) {
      return false;
    }
    iVar3 = FUN_ram_02e1a5dc();
  }
  return iVar3 == 1;
}
