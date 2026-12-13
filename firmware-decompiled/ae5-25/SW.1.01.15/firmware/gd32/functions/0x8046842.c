// 功能：功能未能确认；涉及车辆状态管理，日志含“ret_eep=%d,ret_485=%d”；另有输出字节转储、比较字节序列。
// 名称：FUN_08046842
// 地址：0x8046842
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046842(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [24];

  *param_3 = 0;
  iVar1 = FUN_08023fa0(auStack_2c);
  iVar2 = FUN_0801b8c8(auStack_40);
  iVar3 = FUN_0801b8b8();
  if (iVar3 != 0) goto LAB_08046862;
  iVar3 = iVar2;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2e9a,"ret_eep=%d,ret_485=%d",iVar1,iVar2);
  FUN_080207e4(4,"eep VIN:",auStack_2c,0x11,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2e9b);
  uVar4 = 0x2e9c;
  FUN_080207e4(4,"485 VIN:",auStack_40,0x11,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2e9c);
  if (iVar1 == 1) {
    if (iVar2 == 1) {
      iVar2 = FUN_080202b2(auStack_2c,auStack_40,0x11);
      if (iVar2 == 0) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2ea2,"Vin code check pass",uVar4,iVar3);
        FUN_0801c74c(1);
      }
      else {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2ea8,"Vin code check fail",uVar4,iVar3);
        FUN_0801c74c(2);
      }
LAB_08046950:
      uVar4 = FUN_0801b91c();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar4);
      goto LAB_08046968;
    }
    if (iVar2 == 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2eb0,"Vin code check fail",uVar4,iVar3);
      FUN_0801c74c(2);
      uVar4 = FUN_0801b91c();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar4);
      goto LAB_08046862;
    }
  }
  else {
    if (iVar1 != 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ebc,"Vin code check pass",uVar4,iVar3);
      FUN_0801c74c(1);
      uVar4 = FUN_0801b91c();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar4);
      if (iVar2 != 1) goto LAB_08046862;
LAB_08046968:
      iVar2 = FUN_0801b91c();
      if ((iVar2 == 1) || (iVar1 == 0)) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2ec3,"save vin code",uVar4);
        FUN_08023f40(auStack_40);
      }
      goto LAB_08046862;
    }
    if (iVar2 == 1) goto LAB_08046950;
  }
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2ebc,"Vin code check pass",uVar4,iVar3);
  FUN_0801c74c(1);
  uVar4 = FUN_0801b91c();
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2ec0,"TBOXVinWrEnaFag=%d",uVar4);
LAB_08046862:
  FUN_0801c048(auStack_2c);
  return;
}
