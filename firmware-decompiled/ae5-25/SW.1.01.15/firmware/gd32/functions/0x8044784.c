// 功能：汇总显示速度、实际速度、总里程及两组分段里程和就绪状态。
// 名称：FUN_08044784
// 地址：0x8044784
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08044784(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  char *pcVar20;

  uVar7 = FUN_0801b63c();
  uVar8 = FUN_08031520(0);
  uVar9 = FUN_08031520(1);
  uVar10 = FUN_08031520(2);
  uVar11 = FUN_0801b628();
  uVar12 = FUN_0801b928();
  uVar13 = FUN_0801b61c();
  uVar14 = FUN_0801b570();
  uVar4 = _DAT_20007b34;
  uVar3 = _DAT_20007b30;
  uVar2 = _DAT_20007b10;
  uVar1 = _DAT_20007b0c;
  uVar17 = _DAT_20007af0;
  uVar16 = _DAT_20007aec;
  uVar15 = FUN_0801b738();
  uVar6 = _DAT_2000e634;
  uVar5 = _DAT_2000e62e;
  switch(DAT_2000e72d) {
  case 0:
    uVar16 = FUN_080258f8(0);
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1eaf,"disSp=%d,realSp=%d,odo=%d,t1=%d,t2=%d,eReady=%d",uVar6,uVar7,uVar8,uVar9,
                 uVar10,uVar16);
    break;
  case 1:
    uVar16 = FUN_0803c0d8(0x1b);
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1eb5,"soc=%d,chargePin=%d,sta=%d,I=%d",uVar5,uVar16,DAT_2000e558,_DAT_2000e544);
    break;
  case 2:
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1eb8,"timeout_0x49=%d,%d,%d",uVar14,uVar11,uVar12);
    break;
  case 3:
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1ebb,"insP=%d,sinPC=%d,%d,today=%d,%d,odoPower=%d,%d",uVar13,uVar17,uVar16,uVar2
                 ,uVar1,uVar4,uVar3);
    break;
  case 4:
    uVar16 = FUN_0801b9b4();
    uVar17 = FUN_0801bae4();
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1ebe,"ble sta=%d,unlcok=%d,shutdown=%d",uVar16,uVar17,DAT_2000e53a);
    break;
  case 5:
    iVar19 = 0;
    pcVar20 = &DAT_2000e61c;
    do {
      if (*pcVar20 != '\0') {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1ec5,"monitor[%d]=%X",iVar19,*pcVar20);
      }
      iVar19 = iVar19 + 1;
      pcVar20 = pcVar20 + 1;
    } while (iVar19 != 5);
    break;
  case 6:
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1eca,"wakeSource:%X",_DAT_2000e80c);
    break;
  case 7:
    FUN_080216f8();
    break;
  case 8:
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1ed0,"mainMil=%d,%d,gear=%d",_DAT_20007e48,_DAT_2000695a,uVar15);
  }
  uVar18 = DAT_2000e72d + 1;
  DAT_2000e72d = (char)uVar18 + (char)(uVar18 / 9) * -9;
  FUN_080446c8(uVar18 * 0x38e38e39);
  return;
}
