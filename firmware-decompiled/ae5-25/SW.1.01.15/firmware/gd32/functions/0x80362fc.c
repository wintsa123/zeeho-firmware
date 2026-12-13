// 功能：功能未能确认；可见将 1 写入 DAT_200078b4 的操作。
// 名称：FUN_080362fc
// 地址：0x80362fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080362fc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_12;
  char local_11 [5];

  local_11[0] = '\0';
  local_12 = 0;
  switch(DAT_200078b4) {
  case 0:
    FUN_080206f0(2,&LAB_080569a0,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                 ,0x215,&LAB_080569a4);
    local_11[0] = 'B';
    iVar1 = FUN_0803c7b0(0,100,0x20,local_11,1,1);
    if (iVar1 == 0) {
      local_11[0] = '\0';
      iVar1 = FUN_0803ca0c(0,100,0x20,local_11,1,1);
      if ((iVar1 == 0) && (local_11[0] == 'B')) {
        DAT_200078b4 = 1;
        DAT_200078b9 = 0;
      }
      else {
        DAT_200078b9 = DAT_200078b9 + 1;
        if (2 < DAT_200078b9) {
          DAT_200078b9 = 0;
          DAT_200078b4 = 1;
        }
      }
    }
    else {
      DAT_200078b9 = DAT_200078b9 + 1;
      if (2 < DAT_200078b9) {
        DAT_200078b9 = 0;
        DAT_200078b4 = 1;
      }
    }
    break;
  case 1:
    uVar2 = (uint)DAT_200078b7;
    FUN_080206f0(2,&LAB_080569a0,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                 ,0x238,&LAB_080569b0,uVar2);
    switch(DAT_200078b7) {
    case 0:
      iVar1 = FUN_0803ca0c(0,100,0x1e,&DAT_200078b6,1,1);
      if (iVar1 == 0) {
        DAT_200078b9 = 0;
        DAT_200078b7 = DAT_200078b7 + 1;
      }
      else {
        DAT_200078b9 = DAT_200078b9 + 1;
        if (2 < DAT_200078b9) {
          DAT_200078b9 = 0;
          DAT_200078b7 = DAT_200078b7 + 1;
        }
      }
      break;
    case 1:
      uVar2 = (uint)DAT_200078b6;
      FUN_080206f0(2,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x24d,"flagRead:0x%X",uVar2);
      if ((DAT_200078b6 & 2) == 0) {
        FUN_080206f0(2,&LAB_080569a0,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                     ,600,"RTC_NORMAL",uVar2);
        DAT_200078b4 = 7;
      }
      else {
        DAT_200078b7 = DAT_200078b7 + 1;
      }
      break;
    case 2:
      local_12 = 0;
      iVar1 = FUN_0803c7b0(0,100,0x1e,&local_12,1,1);
      if (iVar1 == 0) {
        DAT_200078b9 = 0;
        DAT_200078b7 = DAT_200078b7 + 1;
        FUN_080206f0(4,&LAB_080569a0,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x266,"clear VLF");
      }
      else {
        DAT_200078b9 = DAT_200078b9 + 1;
        if (2 < DAT_200078b9) {
          DAT_200078b9 = 0;
          DAT_200078b7 = DAT_200078b7 + 1;
        }
      }
      break;
    case 3:
      iVar1 = FUN_0803ca0c(0,100,0x1e,&DAT_200078b6,1,1);
      if (iVar1 == 0) {
        DAT_200078b9 = 0;
        DAT_200078b7 = DAT_200078b7 + 1;
        FUN_080206f0(4,&LAB_080569a0,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x277,"flagRead=%d",DAT_200078b6);
      }
      else {
        DAT_200078b9 = DAT_200078b9 + 1;
        if (2 < DAT_200078b9) {
          DAT_200078b9 = 0;
          DAT_200078b7 = DAT_200078b7 + 1;
        }
      }
      break;
    case 4:
      DAT_200078b4 = 4;
      FUN_080206f0(4,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x299,"RTC_State = RTC_INITIALIZE",uVar2);
    }
    break;
  case 4:
    if (DAT_200078b5 == '\0') {
      FUN_080206f0(1,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x2ed,"RTC_Reset");
      FUN_0803c7b0(0,100,0x1f,0x200003a4,1,1);
      FUN_0803c7b0(0,100,0x1f,0x200003a5,1,1);
      FUN_0803c7b0(0,100,0x60,0x200003a6,1,1);
      FUN_0803c7b0(0,100,0x66,0x200003a7,1,1);
      FUN_0803c7b0(0,100,0x6b,0x200003a8,1,1);
      FUN_0803c7b0(0,100,0x6b,0x200003a9,1,1);
      DAT_200078b5 = '\x01';
    }
    else if (DAT_200078b5 == '\x01') {
      FUN_080206f0(1,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x2f3,"registerReset");
      iVar1 = FUN_0803c7b0(0,100,0x10,&DAT_08056b50,0x23,1);
      if (iVar1 == 0) {
        DAT_200078b4 = 5;
        DAT_200078b9 = 0;
        DAT_200078b5 = '\0';
        FUN_080206f0(4,&LAB_080569a0,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x2fe,"RTC_State = RTC_SET_TIME");
      }
      else if (DAT_200078b9 < 3) {
        DAT_200078b9 = DAT_200078b9 + 1;
        FUN_080206f0(2,&LAB_080569a0,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x305,"Inite RTC Retry");
      }
      else {
        FUN_080206f0(1,&LAB_080569a0,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x30a,"Inite RTC Fail");
        DAT_200078b4 = 7;
        DAT_200078b9 = 0;
        DAT_200078b5 = '\0';
      }
    }
    break;
  case 5:
    uVar2 = (uint)DAT_200003af;
    uVar3 = (uint)DAT_200003ac;
    uVar4 = (uint)DAT_200003ad;
    uVar5 = (uint)DAT_200003ae;
    uVar6 = (uint)DAT_200003b0;
    uVar7 = (uint)DAT_200003b1;
    uVar8 = (uint)DAT_200003b2;
    FUN_080206f0(1,&LAB_080569a0,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                 ,0x319,"RTC_Set:%d-%d-%d %d:%d:%d,%d",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    iVar1 = FUN_08036254(&DAT_200003ac);
    if (iVar1 == 0) {
      DAT_200078b4 = 6;
      DAT_200078b9 = 0;
      FUN_080206f0(3,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x322,"Set RTC OK",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
    else if (DAT_200078b9 < 3) {
      DAT_200078b9 = DAT_200078b9 + 1;
      FUN_080206f0(2,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x329,"Set RTC Retry",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
    else {
      FUN_080206f0(1,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x32d,"Set RTC Fail",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
      DAT_200078b4 = 6;
      DAT_200078b9 = 0;
    }
    break;
  case 6:
    iVar1 = FUN_0803c7b0(0,100,0x1f,0x200078b8,1,1);
    if (iVar1 == 0) {
      DAT_200078b4 = 7;
      DAT_200078b9 = 0;
      FUN_080206f0(3,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x33e,"Restart RTC after Set");
    }
    else if (DAT_200078b9 < 3) {
      DAT_200078b9 = DAT_200078b9 + 1;
      FUN_080206f0(2,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x345,"Restart RTC Retry");
    }
    else {
      FUN_080206f0(1,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x349,"Restart RTC Fail");
      DAT_200078b4 = 7;
      DAT_200078b9 = 0;
    }
    break;
  case 8:
    iVar1 = FUN_0803c7b0(0,100,0x1f,0x200003b3,1,1);
    if (iVar1 == 0) {
      DAT_200078b4 = 5;
      DAT_200078b9 = 0;
      FUN_080206f0(3,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x358,"Stop RTC Before Set");
    }
    else if (DAT_200078b9 < 3) {
      DAT_200078b9 = DAT_200078b9 + 1;
      FUN_080206f0(2,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x35f,"Stop RTC Retry");
    }
    else {
      FUN_080206f0(1,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x363,"Stop RTC Fail");
      DAT_200078b4 = 0;
      DAT_200078b9 = 0;
    }
  }
  return;
}
