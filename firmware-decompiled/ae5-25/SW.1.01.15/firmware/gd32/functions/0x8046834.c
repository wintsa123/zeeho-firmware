// 功能：汇总持久化和 RS485 设置反馈，按结果更新应用设置状态。
// 名称：FUN_08046834
// 地址：0x8046834
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046834(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [24];

  bVar1 = DAT_2000e689;
  DAT_2000e689 = DAT_2000e689 + 1;
  if (bVar1 < 10) {
    return;
  }
  DAT_2000e689 = 0;
  iVar2 = FUN_08023fa0(auStack_2c);
  iVar3 = FUN_0801b8c8(auStack_40);
  iVar4 = FUN_0801b8b8();
  if (iVar4 != 0) goto LAB_08046862;
  iVar4 = iVar3;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2e9a,"ret_eep=%d,ret_485=%d",iVar2,iVar3);
  FUN_080207e4(4,"eep VIN:",auStack_2c,0x11,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2e9b);
  uVar5 = 0x2e9c;
  FUN_080207e4(4,"485 VIN:",auStack_40,0x11,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2e9c);
  if (iVar2 == 1) {
    if (iVar3 == 1) {
      iVar3 = FUN_080202b2(auStack_2c,auStack_40,0x11);
      if (iVar3 == 0) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2ea2,"Vin code check pass",uVar5,iVar4);
        FUN_0801c74c(1);
      }
      else {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2ea8,"Vin code check fail",uVar5,iVar4);
        FUN_0801c74c(2);
      }
LAB_08046950:
      uVar5 = FUN_0801b91c();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar5);
      goto LAB_08046968;
    }
    if (iVar3 == 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2eb0,"Vin code check fail",uVar5,iVar4);
      FUN_0801c74c(2);
      uVar5 = FUN_0801b91c();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar5);
      goto LAB_08046862;
    }
  }
  else {
    if (iVar2 != 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ebc,"Vin code check pass",uVar5,iVar4);
      FUN_0801c74c(1);
      uVar5 = FUN_0801b91c();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar5);
      if (iVar3 != 1) goto LAB_08046862;
LAB_08046968:
      iVar3 = FUN_0801b91c();
      if ((iVar3 == 1) || (iVar2 == 0)) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2ec3,"save vin code",uVar5);
        FUN_08023f40(auStack_40);
      }
      goto LAB_08046862;
    }
    if (iVar3 == 1) goto LAB_08046950;
  }
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2ebc,"Vin code check pass",uVar5,iVar4);
  FUN_0801c74c(1);
  uVar5 = FUN_0801b91c();
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar5);
LAB_08046862:
  FUN_0801c048(auStack_2c);
  return;
}
