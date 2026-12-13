// 功能：功能未能确认；涉及车辆状态管理，日志含“ABSCfg=%d”；写入全局状态 0x2000e535、0x20007c14；可见检查 VHAL 同步状态、读取计时值。
// 名称：FUN_08043464
// 地址：0x8043464
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043464(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar3 = FUN_0801b928();
  if (iVar3 == 0) {
    iVar3 = FUN_08021584();
    iVar4 = FUN_0801bbe0();
    if ((iVar4 != 0) && (iVar4 != 3)) {
      FUN_08023ebc();
    }
    if ((iVar3 == 9) && (iVar7 = FUN_08028764(), iVar7 == 1)) {
      if (DAT_2000e535 < 0x28) {
        DAT_2000e535 = DAT_2000e535 + 1;
      }
      else if (DAT_2000e535 < 0x50) {
        FUN_08023f28();
        FUN_0802d194();
        DAT_2000e535 = DAT_2000e535 + 1;
      }
      else if (DAT_2000e535 == 0x50) {
        FUN_08023ebc(0);
        DAT_2000e535 = DAT_2000e535 + 1;
      }
      else {
        FUN_0802d194(iVar4);
      }
    }
    FUN_0801c148(iVar4);
    FUN_08021b1c();
    FUN_0801c4d0();
    FUN_08021bd8();
    FUN_0801c4dc();
    FUN_08021c94();
    FUN_0801c4e8();
    FUN_08021e20();
    FUN_0801c50c();
    DAT_20007c14 = FUN_0801b9a8();
    cVar1 = FUN_0801b990();
    DAT_20007c11 = cVar1 + '0';
    DAT_20007c12 = FUN_0801b978();
    DAT_20007c13 = FUN_0801b96c();
    DAT_20007c0e = FUN_0801b960();
    DAT_20007c0f = FUN_0801b954();
    DAT_20007c10 = FUN_0801b93c();
    cVar1 = FUN_0801bbec();
    FUN_0802be50(cVar1 + '(');
    FUN_0801bbd4();
    FUN_0802bbc4();
    iVar4 = FUN_0801bd00();
    if (iVar4 != 0) {
      FUN_08023790();
    }
    if ((iVar3 == 9) && (iVar3 = FUN_08028764(), iVar3 == 1)) {
      if (DAT_2000e53c < 0x28) {
        DAT_2000e53c = DAT_2000e53c + 1;
      }
      else if (DAT_2000e53c < 0x50) {
        FUN_080237ec();
        FUN_0802bc24();
        FUN_080237ec();
        FUN_0801dadc();
        DAT_2000e53c = DAT_2000e53c + 1;
      }
      else if (DAT_2000e53c == 0x50) {
        FUN_08023790(0);
        DAT_2000e53c = DAT_2000e53c + 1;
      }
      else {
        FUN_0802bc24(iVar4);
        FUN_0801dadc(iVar4);
      }
    }
    FUN_0801bbf8();
    FUN_0801dae8();
    cVar1 = FUN_0801bdac();
    bVar2 = cVar1 - 1;
    if (1 < bVar2) {
      bVar2 = 0;
    }
    FUN_08023c1c(bVar2);
    uVar5 = FUN_0801bdb8();
    uVar6 = uVar5 - 1 & 0xff;
    if (1 < uVar6) {
      uVar6 = 0;
    }
    FUN_08023ca8(uVar6);
    if (DAT_20000558 != uVar5) {
      DAT_20000558 = (byte)uVar5;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x18a9,"ABSCfg=%d",uVar5);
    }
    iVar3 = FUN_0801bdc4();
    if (iVar3 != 0) {
      FUN_08023d30();
    }
    iVar3 = FUN_0801bdd0();
    if (iVar3 != 0) {
      FUN_08023dbc();
    }
    FUN_0801bc64();
    FUN_08023e44();
    FUN_0801be74();
    FUN_08024198();
  }
  else {
    DAT_20007c14 = 0;
    FUN_0802be50(0xff);
    FUN_0802bbc4(0);
    FUN_0802bc24(0);
  }
  FUN_08023c88();
  FUN_0802d2dc();
  FUN_08023d10();
  FUN_0802d33c();
  FUN_08023d9c();
  FUN_0802d3a0();
  FUN_08023e24();
  FUN_0802d404();
  FUN_0801b948();
  FUN_0802cf28();
  FUN_0801b984();
  FUN_0802d008();
  FUN_0801be80();
  FUN_0802cec4();
  FUN_0801becc();
  FUN_0802ce60();
  FUN_0801bed8();
  FUN_0802cdfc();
  if (((DAT_2000e589 == '\x01') && (iVar3 = FUN_0803e584(), 3000 < (uint)(iVar3 - _DAT_2000e568)))
     && ((((iVar3 = FUN_0801c62c(), iVar3 == 1 && (iVar3 = FUN_0801be80(), iVar3 != 0)) ||
          ((iVar3 = FUN_0801c62c(), iVar3 == 2 && (iVar3 = FUN_0801becc(), iVar3 != 0)))) ||
         ((iVar3 = FUN_0801c62c(), iVar3 == 3 && (iVar3 = FUN_0801bed8(), iVar3 != 0)))))) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x18f1,"clear CthCldDrvgInfoReq");
    FUN_0801c638(0);
    FUN_08018c4c(&LAB_08040138_1);
    DAT_2000e589 = '\0';
  }
  cVar1 = FUN_08023bfc();
  FUN_0802cd98((byte)(cVar1 - 1U) < 8);
  FUN_08023760();
  FUN_0802d13c();
  FUN_08022eac();
  FUN_0802d464();
  return;
}
