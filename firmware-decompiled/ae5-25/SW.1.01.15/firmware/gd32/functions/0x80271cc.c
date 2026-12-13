// 功能：功能未能确认；涉及持久化配置，日志含“OdoUnit=%d,%d”；写入全局状态 0x200057eb、0x200057ec；可见检查 VHAL 同步状态。
// 名称：FUN_080271cc
// 地址：0x80271cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_080271cc(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08021584();
  if ((iVar1 == 9) && (iVar1 = FUN_08028764(), iVar1 == 1)) {
    if (DAT_200057eb < 0x65) {
      DAT_200057eb = DAT_200057eb + 1;
    }
    else {
      DAT_200057eb = '\0';
      if (DAT_200057ec < 2) {
        switch(DAT_200057ee) {
        case 0:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x195a,"OdoUnit=%d,%d",DAT_20005674,DAT_20007a90);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x195b,"TempUnit=%d,%d",DAT_20005675,DAT_20007a91);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x195c,"timestamp=%d",_DAT_200056a0);
          break;
        case 1:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1960,"Language=%d,%d",DAT_20005677,DAT_20007a93);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1961,"TimeFormat=%d,%d",DAT_20005678,DAT_20007a94);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1968,"FnKeyFunc=%d,%d",DAT_20005680,DAT_20007a9c);
          break;
        case 2:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x196f,"autoLamp=%d,%d",DAT_20005682 & 1,DAT_20007a9e & 1);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1971,"essEnable=%d,%d",(DAT_20005682 & 0xf) >> 3,(DAT_20007a9e & 0xf) >> 3
                      );
          break;
        case 3:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1976,"SeatSnsrSwtSet=%d,%d",(DAT_20005682 & 0x7f) >> 6,
                       (DAT_20007a9e & 0x7f) >> 6);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1977,"nfcFactoryEn=%d,%d",DAT_20005682 >> 7,DAT_20007a9e >> 7);
          break;
        case 4:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x197a,"BSD_RCW_Sound=%d,%d",(DAT_20005654 & 3) >> 1,(DAT_20007ed0 & 3) >> 1
                      );
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x197b,"StatOperSoundSet=%d,%d",(DAT_20005654 & 7) >> 2,
                       (DAT_20007ed0 & 7) >> 2);
          break;
        case 5:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x197e,"DynOperSoundSet=%d,%d",(DAT_20005654 & 0xf) >> 3,
                       (DAT_20007ed0 & 0xf) >> 3);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x197f,"ALLSoundSwitchSetting=%d,%d",(DAT_20005654 & 0x1f) >> 4,
                       (DAT_20007ed0 & 0x1f) >> 4);
          break;
        case 6:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1982,"UnlckLockSoundSet=%d,%d",(DAT_20005654 & 0x3f) >> 5,
                       (DAT_20007ed0 & 0x3f) >> 5);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1983,"DrvgModSoundSet=%d,%d",(DAT_20005654 & 0x7f) >> 6,
                       (DAT_20007ed0 & 0x7f) >> 6);
          break;
        case 7:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1986,"EmgyBrkFlashFctSet=%d,%d",DAT_20005654 >> 7,DAT_20007ed0 >> 7);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1987,"StrtUpSoundSet=%d,%d",DAT_20005655 & 0xf,DAT_20007ed1 & 0xf);
          break;
        case 8:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x198a,"AlrmSoundSet=%d,%d",DAT_20005655 >> 4,DAT_20007ed1 >> 4);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x198b,"ShutDwnSoundSet=%d,%d",DAT_20005656 & 0xf,DAT_20007ed2 & 0xf);
          break;
        case 9:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x198e,"AntithftSoundSet=%d,%d",(DAT_20005656 & 0x7f) >> 4,
                       (DAT_20007ed2 & 0x7f) >> 4);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x198f,"FolwMeHomeSet=%d,%d",DAT_20005656 >> 7,DAT_20007ed2 >> 7);
          break;
        case 10:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1992,"AutCntDwnOffSet=%d,%d",DAT_20005657,DAT_20007ed3);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1993,"RCWFuncSwtichSet=%d,%d",DAT_20005658 & 3,DAT_20007ed4 & 3);
          break;
        case 0xb:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1996,"BSDFuncSwtichSet=%d,%d",(DAT_20005658 & 0xf) >> 2,
                       (DAT_20007ed4 & 0xf) >> 2);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1997,"CrsOvrdFctSet=%d,%d",(DAT_20005658 & 0x3f) >> 4,
                       (DAT_20007ed4 & 0x3f) >> 4);
          break;
        case 0xc:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199a,"EasyGoSet=%d,%d",DAT_20005658 >> 6,DAT_20007ed4 >> 6);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199b,"FolwMeHomeTime=%d,%d,%d,%d",DAT_20005659,DAT_20007ed5,
                       DAT_20005656 >> 7,DAT_20007ed2 >> 7);
          break;
        case 0xd:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199e,"SideStandSwtSet=%d,%d",DAT_2000565a & 1,DAT_20007ed6 & 1);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199f,"AutCntDwnOff=%d,%d",(DAT_2000565a & 3) >> 1,(DAT_20007ed6 & 3) >> 1)
          ;
          break;
        case 0xe:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a2,"autoPark=%d,%d",(DAT_2000565a & 7) >> 2,(DAT_20007ed6 & 7) >> 2);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a3,"HDCFctSet=%d,%d",(DAT_2000565a & 0xf) >> 3,(DAT_20007ed6 & 0xf) >> 3
                      );
          break;
        case 0xf:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a6,"energyRecovery=%d,%d",(DAT_2000565a & 0x7f) >> 4,
                       (DAT_20007ed6 & 0x7f) >> 4);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a7,"TOAutoSdSet=%d,%d",DAT_2000565b & 0xf,DAT_20007ed7 & 0xf);
          break;
        case 0x10:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19aa,"TOAutoSdSetEn=%d,%d",DAT_20005671 & 1,DAT_20007eed & 1);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ab,"ShckSnvtySet=%d,%d",(DAT_2000565b & 0x7f) >> 4,
                       (DAT_20007ed7 & 0x7f) >> 4);
          break;
        case 0x11:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ae,"passwordLock=%d,%d",DAT_2000565b >> 7,DAT_20007ed7 >> 7);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19af,"SoundVolSet=%d,%d",DAT_2000565c,DAT_20007ed8);
          break;
        case 0x12:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b2,"VehicleType=%d,%d",DAT_2000565d & 0xf,DAT_20007ed9 & 0xf);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b3,"ClearPowerCount=%d,%d",(DAT_2000565d & 0x3f) >> 4,
                       (DAT_20007ed9 & 0x3f) >> 4);
          break;
        case 0x13:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b6,"personEgg=%d,%d",DAT_20005662 & 7,DAT_20007ede & 7);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b7,"holidayEgg=%d,%d",DAT_20005662 >> 3,DAT_20007ede >> 3);
          break;
        case 0x14:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ba,"interactionEgg=%d,%d",DAT_20005663,DAT_20007edf);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19bb,"BonusUnixSet=%d,%d",_DAT_20005664,_DAT_20007ee0);
          break;
        case 0x15:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19be,"postionEgg=%d,%d",DAT_20005668,DAT_20007ee4);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19bf,"WthrWarm=%d,%d",DAT_20005669,DAT_20007ee5);
          break;
        case 0x16:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c2,"AcrtEnCalc=%d,%d",DAT_2000566a & 3,DAT_20007ee6 & 3);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c3,"ChrgnPwrSet=%d,%d",DAT_2000566a >> 2,DAT_20007ee6 >> 2);
          break;
        case 0x17:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c6,"ShoPrsCustBtnModeSet=%d,%d",DAT_2000566b & 3,DAT_20007ee7 & 3);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c7,"ShoPrsCustBtnSet2=%d,%d",DAT_2000566b >> 2,DAT_20007ee7 >> 2);
          break;
        case 0x18:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ca,"NewVersionReq=%d,%d",DAT_2000566c & 3,DAT_20007ee8 & 3);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19cb,"ShoPrsCustBtnSet1=%d,%d",DAT_2000566c >> 2,DAT_20007ee8 >> 2);
          break;
        case 0x19:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ce,"sayHelloSoundSet2=%d,%d",DAT_2000566d & 0xf,DAT_20007ee9 & 0xf);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19cf,"sayHelloSoundSet1=%d,%d",DAT_2000566d >> 4,DAT_20007ee9 >> 4);
          break;
        case 0x1a:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d2,"BRSConfig=%d,%d",DAT_2000566e & 0xf,DAT_20007eea & 0xf);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d3,"ABSConfig=%d,%d",DAT_2000566e >> 4,DAT_20007eea >> 4);
          break;
        case 0x1b:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d6,"VehTypConfig=%d,%d",DAT_2000566f & 0xf,DAT_20007eeb & 0xf);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d7,"RegulationType=%d,%d",DAT_2000566f >> 4,DAT_20007eeb >> 4);
          break;
        case 0x1c:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19da,"VehCod=%d,%d,SmtSrvExpUnix=%d",DAT_20005670,DAT_20007eec,
                       _DAT_20007ef4);
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19db,"PwKeySet=%d,remoteShutdown=%d",(_DAT_20005584 & 0xf) >> 2,
                       (_DAT_20005584 & 0xfffff) >> 0xc);
          break;
        case 0x1d:
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19de,"NFC:%X-%X-%X-%X-%X",_DAT_20005588,_DAT_2000558c,_DAT_20005590,
                       _DAT_20005594,_DAT_20005598);
          break;
        default:
          DAT_200057ec = DAT_200057ec + 1;
        }
        uVar2 = DAT_200057ee + 1;
        iVar1 = uVar2 * -0x7bdef7bd;
        DAT_200057ee = (char)uVar2 + (char)(uVar2 / 0x1f) * -0x1f;
      }
    }
  }
  else {
    DAT_200057ec = 0;
    DAT_200057ee = 0;
    DAT_200057eb = '\0';
  }
  return iVar1;
}
