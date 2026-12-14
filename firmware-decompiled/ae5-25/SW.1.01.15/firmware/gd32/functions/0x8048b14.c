// 功能：NVM_TASK 等待 I²C 就绪，超时仍继续初始化。置驱动就绪标志后，循环推进配置保存、NvM 请求和底层存储状态机。
// 名称：FUN_08048b14
// 地址：0x8048b14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048b14(void)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_14 [8];

  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nvmTask.c"
               ,0x5a,"NvmTask Running");
  DAT_20007cba = 0;
  DAT_20007cb9 = 0;
  iVar1 = FUN_0803c78c();
  if (iVar1 != 1) {
    FUN_0803b908(100);
    iVar1 = FUN_0803c78c();
    cVar2 = '\x03';
    do {
      if (iVar1 == 1) goto LAB_08048b70;
      FUN_0803b908(100);
      iVar1 = FUN_0803c78c();
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nvmTask.c"
                 ,0x7a,"I2C1_getInitFlag timeout");
  }
LAB_08048b70:
  FUN_08031ae4();
  FUN_08032428();
  FUN_080258e0();
  DAT_20007cb9 = 1;
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nvmTask.c"
               ,0x84,"NvmDriverInitReady");
  do {
    FUN_0803b8a0(5,auStack_14,5);
    FUN_0802717c();
    FUN_08032614();
    FUN_08031c48();
  } while( true );
}
