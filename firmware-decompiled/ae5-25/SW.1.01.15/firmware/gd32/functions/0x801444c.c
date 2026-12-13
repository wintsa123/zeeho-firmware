// 功能：功能未能确认；涉及诊断回调，日志含“Enable Com RX TX.”；写入全局状态 0x20000074。
// 名称：FUN_0801444c
// 地址：0x801444c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801444c(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;

  switch(param_1) {
  case 0:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802ef24(4,1);
        FUN_0802ef24(0,1);
        FUN_0802ee84(1);
        *param_3 = 0;
        FUN_080206f0(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0xa0,"Enable Com RX TX.");
        DAT_20000074 = 0;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_080314dc(0,1);
      FUN_080314dc(1);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xad,"Enable NM RX TX.");
    }
    else if (param_2 == 3) {
      FUN_0802ef24(4,1);
      FUN_0802ef24(0,1);
      FUN_0802ee84(1);
      DAT_20000074 = 0;
      FUN_080314dc(0,1);
      FUN_080314dc(1);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xb8,"Enable ALL RX TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 1:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802ef24(4,1);
        FUN_0802ef24(0);
        FUN_0802ee84(1);
        *param_3 = 0;
        FUN_080206f0(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,200,"Enable Com RX, Diasable Com TX.");
        DAT_20000074 = 1;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_080314dc(0,1);
      FUN_080314dc(1,0);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xd5,"Enable NM RX, Diasable NM TX.");
    }
    else if (param_2 == 3) {
      FUN_0802ef24(4,1);
      FUN_0802ef24(0);
      FUN_0802ee84(1);
      DAT_20000074 = 1;
      FUN_080314dc(0,1);
      FUN_080314dc(1,0);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xe0,"Enable ALL RX, Diasable ALL TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 2:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802ef24(4,0);
        FUN_0802ef24(0,1);
        FUN_0802ee84(1);
        *param_3 = 0;
        FUN_080206f0(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0xf0,"Disable Com RX, Enable Com TX.");
        DAT_20000074 = 2;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_080314dc(0);
      FUN_080314dc(1);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xfd,"Disable NM RX, Enable NM TX.");
    }
    else if (param_2 == 3) {
      FUN_0802ef24(4,0);
      FUN_0802ef24(0,1);
      FUN_0802ee84(1);
      DAT_20000074 = 2;
      FUN_080314dc(0);
      FUN_080314dc(1);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x108,"Disable ALL RX, Enable ALL TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 3:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802ef24(4,0);
        FUN_0802ef24(0);
        FUN_0802ee84(1);
        *param_3 = 0;
        FUN_080206f0(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0x118,"Diasable Com RX TX.");
        DAT_20000074 = 3;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_080314dc(0);
      FUN_080314dc(1,0);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x125,"Diasable NM RX TX.");
    }
    else if (param_2 == 3) {
      FUN_0802ef24(4,0);
      FUN_0802ef24(0);
      FUN_0802ee84(1);
      DAT_20000074 = 3;
      FUN_080314dc(0);
      FUN_080314dc(1,0);
      *param_3 = 0;
      FUN_080206f0(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x130,"Diasable ALL RX TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  default:
    *param_3 = 0x12;
  }
  return;
}
