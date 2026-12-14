// 功能：铃声播放线程：从配置打开的铃声文件按 4KB 读取 PCM 写入 ringtone audio track，读到文件尾后回卷到 0x2c 循环播放。
// 名称：FUN_00032f6c
// 地址：0x32f6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00032f6c(void)

{
  int iVar1;
  size_t sVar2;
  void *__ptr;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;

  DAT_000fa4d8 = pthread_self();
  bw_debug(0,"aud_ringtone_thread started");
  local_24 = 0;
  local_30 = DAT_000fa4c4;
  local_2c = 0x200000010;
  local_38 = 0x200000000;
  DAT_000ea4b0 = audio_track_ringtone_create(&local_38);
  iVar1 = audio_track_impl_clear();
  if (iVar1 == 0) {
    iVar1 = audio_track_impl_start(DAT_000ea4b0);
    if (iVar1 == 0) {
      AT_INDICATE(5,&DAT_0009347c,DAT_000fa4c0);
      do {
        while( true ) {
          if (DAT_000fc4e8 == '\0') goto LAB_0003307c;
          __ptr = (void *)(DAT_000fc4ec + (DAT_000fc4f0 & 1) * 0x1000);
          sVar2 = fread(__ptr,1,0x1000,DAT_000fc530);
          if (sVar2 != 0x1000) break;
          DAT_000fc4f0 = DAT_000fc4f0 + 1;
          audio_track_impl_write(DAT_000ea4b0,__ptr,0x1000);
          DAT_000fc4f4 = DAT_000fc4f4 + 1;
        }
        iVar1 = feof(DAT_000fc530);
      } while ((iVar1 == 0) || (iVar1 = fseek(DAT_000fc530,0x2c,0), iVar1 == 0));
      bw_debug(0,"%s er,line %d,reason %d","aud_ringtone_thread",0x34f,iVar1);
    }
    else {
      bw_debug(0,"%s er,line %d,reason %d","aud_ringtone_thread",0x33c,iVar1);
    }
  }
  else {
    bw_debug(0,"%s er,line %d,reason %d","aud_ringtone_thread",0x337,iVar1);
  }
LAB_0003307c:
  if (DAT_000ea4b0 != 0) {
    audio_track_impl_stop();
    audio_track_impl_clear(DAT_000ea4b0);
    audio_track_impl_destory(DAT_000ea4b0);
    DAT_000ea4b0 = 0;
  }
  fclose(DAT_000fc530);
  DAT_000fc530 = (FILE *)0x0;
  bw_debug(0,"aud_ringtone_thread destoyed");
  AT_INDICATE(5,&DAT_0009347c,0);
  DAT_000fa4d8 = 0;
  return 0;
}
