// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00010f80、puts、sem_post、__errno_location、printf，使用字符串 "uplink"，并访问全局量 DAT_0002208c，根据条件分支处理。
// 名称：FUN_00010fc4
// 地址：0x10fc4
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fc4(void)

{
  int iVar1;
  int iVar2;
  SPAudioRecord *pSVar3;
  int iVar4;
  int *piVar5;

  iVar1 = FUN_00010f80();
  iVar2 = (**(code **)(*DAT_0002208c + 0x10))(DAT_0002208c,"uplink","record1");
  if (iVar2 == 0) {
    if (DAT_00022090 == (SPAudioRecord *)0x0) {
      puts("handle is null");
      DAT_00022098 = 1;
      return 0;
    }
    DAT_00022094 = DAT_00022090;
  }
  iVar2 = sem_post((sem_t *)&DAT_000220dc);
  if (iVar2 == -1) {
    piVar5 = __errno_location();
    printf("sem_post failed errno=%d\n",*piVar5);
  }
  else if (DAT_00022098 == '\0') {
    iVar2 = 1;
    do {
      if (DAT_0002208c == (int *)0x0) {
        puts("setting handle is null.");
        DAT_00022098 = 1;
        return 0;
      }
      iVar4 = FUN_00010f80();
      if (iVar4 - iVar1 < 2000) {
        usleep(100000);
      }
      else {
        if (iVar2 == 1) {
          if (DAT_00022090 == (SPAudioRecord *)0x0) {
            DAT_00022090 = (SPAudioRecord *)
                           audio::SPAudioRecord::create
                                     ("record1","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
          }
          pSVar3 = (SPAudioRecord *)
                   (**(code **)(*DAT_0002208c + 0x10))(DAT_0002208c,"uplink","record1");
          if (pSVar3 != (SPAudioRecord *)0x0) {
            puts("intput src1 set failed.");
            DAT_00022098 = 1;
            return 0;
          }
          DAT_000220b8 = 1;
          if (DAT_000220bc != (SPAudioRecord *)0x0) {
            (**(code **)(*(int *)DAT_000220bc + 8))();
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
            audio::SPAudioRecord::destroy(DAT_000220bc);
            DAT_00022094 = pSVar3;
            DAT_000220bc = pSVar3;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
          if (DAT_00022090 != (SPAudioRecord *)0x0) {
            DAT_00022094 = DAT_00022090;
          }
          iVar2 = 2;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
        }
        else {
          if (DAT_000220bc == (SPAudioRecord *)0x0) {
            DAT_000220bc = (SPAudioRecord *)
                           audio::SPAudioRecord::create
                                     ("record2","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
          }
          pSVar3 = (SPAudioRecord *)
                   (**(code **)(*DAT_0002208c + 0x10))(DAT_0002208c,"uplink","record2");
          if (pSVar3 != (SPAudioRecord *)0x0) {
            puts("intput src2 set failed.");
            DAT_00022098 = 1;
            return 0;
          }
          DAT_000220b8 = 1;
          if (DAT_00022090 != (SPAudioRecord *)0x0) {
            (**(code **)(*(int *)DAT_00022090 + 8))();
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
            audio::SPAudioRecord::destroy(DAT_00022090);
            DAT_00022090 = pSVar3;
            DAT_00022094 = pSVar3;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
          if (DAT_000220bc != (SPAudioRecord *)0x0) {
            DAT_00022094 = DAT_000220bc;
          }
          iVar2 = 1;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
        }
        iVar1 = FUN_00010f80();
      }
    } while (DAT_00022098 == '\0');
  }
  DAT_00022098 = 1;
  return 0;
}
