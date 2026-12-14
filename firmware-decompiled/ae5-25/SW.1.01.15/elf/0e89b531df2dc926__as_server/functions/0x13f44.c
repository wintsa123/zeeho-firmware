// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003add0、sem_init、FUN_0003a7c0、FUN_000386cc、FUN_000396b8，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_00014430_1_00056cfc，根据条件分支处理。
// 名称：FUN_00013f44
// 地址：0x13f44
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013f44(undefined4 *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  void *pvVar5;
  undefined1 auStack_30 [28];

  FUN_0003add0(param_1,0);
  *param_1 = &PTR_FUN_00014430_1_00056cfc;
  iVar1 = sem_init((sem_t *)(param_1 + 0x23),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_000386cc(auStack_30,"src/AudioService.cpp","AudioService",0x8c,1,0);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  iVar1 = FUN_000396b8("/usr/local/lib/libadriver.so");
  param_1[0x20] = iVar1;
  if (iVar1 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",0x9c,
                 "NULL != mDriverLibHandle\n");
  }
  else {
    pcVar2 = (code *)dlsym(iVar1,"loadDriver");
    param_1[0x21] = pcVar2;
    if (pcVar2 == (code *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",0x9e
                   ,"NULL != mLoadDrvFunc\n");
    }
    else {
      iVar1 = (*pcVar2)(&DAT_0003c028);
      param_1[0x1b] = iVar1;
      if (iVar1 == 0) {
        FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",
                     0xa0,"NULL!=mInput1Driver\n");
      }
      else {
        uVar3 = (*(code *)param_1[0x21])("rawmic");
        param_1[0x1a] = uVar3;
        iVar1 = (*(code *)param_1[0x21])("adc0_rt");
        param_1[0x1c] = iVar1;
        if (iVar1 == 0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",
                       0xa3,"NULL!=mUplinkDriver\n");
        }
        else {
          iVar1 = (*(code *)param_1[0x21])("main_audio");
          param_1[0x1d] = iVar1;
          if (iVar1 == 0) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                         "AudioService",0xa5,"NULL!=mMainAudioDriver\n");
          }
          else {
            if (param_2 == 0) {
              pcVar4 = "snd";
            }
            else {
              pcVar4 = "risc_fifo";
            }
            iVar1 = (*(code *)param_1[0x21])(pcVar4);
            param_1[0x1e] = iVar1;
            if (iVar1 == 0) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "AudioService",0xab,"NULL!=mAlternativeAudioDriver\n");
            }
            else {
              iVar1 = (*(code *)param_1[0x21])("auxil_snd");
              param_1[0x1f] = iVar1;
              if (iVar1 != 0) {
                pvVar5 = operator_new(0x48);
                FUN_00035b94(pvVar5,param_1);
                param_1[0x22] = pvVar5;
                FUN_000386ec(auStack_30);
                return param_1;
              }
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "AudioService",0xae,"NULL!=mAuxiliaryAudioDriver\n");
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
