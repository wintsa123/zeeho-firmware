// 功能：功能未能确认；可见对 clock_gettime、audioPrint 的调用。
// 名称：AudioGetTime
// 地址：0x2f76c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioGetTime(audio_timespec_t*) */

void AudioGetTime(audio_timespec_t *param_1)

{
  int iVar1;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 != 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","linux/AudioTime.cpp","AudioGetTime",0x32,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(long *)(param_1 + 8) = local_10.tv_nsec;
  *(__time_t *)param_1 = local_10.tv_sec;
  *(__time_t *)(param_1 + 4) = local_10.tv_sec >> 0x1f;
  return;
}
