// 功能：can_task 任务入口，等待存储数据就绪并处理等待超时，创建接收和通信任务。
// 名称：FUN_08048120
// 地址：0x8048120
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08048120(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;

  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/canTask.c"
               ,0x57,"canTask Running");
  FUN_080332c8(&DAT_0805766c);
  FUN_0802f0f8();
  FUN_0802f754();
  FUN_0802ef54();
  FUN_0801834c();
  FUN_080188c0(0x11,0x5dc,0x8047fd9);
  FUN_08031284();
  FUN_0802f824(0,2);
  FUN_08031394(0);
  FUN_0803e254(0x8047ff1,"Receive can frame data",200,0,2,0x2000e7c8);
  FUN_0803e254(0x80480e1,"CANCOM_TASK",200,0,2,0x2000e7b8);
  if (DAT_20007cba == '\0') {
    cVar2 = '\n';
    do {
      FUN_0803b908(100);
      if (DAT_20007cba != '\0') goto LAB_080481c2;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/canTask.c"
                 ,0x7e,"NvmDataReady timeout");
  }
LAB_080481c2:
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/canTask.c"
               ,0x82,"Can NvmDataReady:%d",DAT_20007cba);
  bVar3 = 0;
  bVar4 = 0;
  do {
    do {
      iVar1 = FUN_0803b8c0(3,1);
    } while (iVar1 != 0xe);
    bVar4 = bVar4 + 1;
    bVar3 = bVar3 + 1;
    if (bVar3 < 5) {
      if (bVar3 == 2) {
        FUN_0801880c();
      }
      else if (bVar3 == 3) {
        if (_DAT_2000e7c0 != -1) {
          FUN_08014280();
          FUN_08013678();
          FUN_08013724();
          FUN_08014208(1);
          _DAT_2000e7c0 = -1;
        }
        FUN_080142ac();
        FUN_08013968();
      }
      else if (bVar3 == 0) goto LAB_080481e8;
    }
    else {
LAB_080481e8:
      FUN_0802fa04();
      FUN_080336b0();
      bVar3 = 0;
    }
    if (9 < bVar4) {
      bVar4 = 0;
    }
  } while( true );
}
