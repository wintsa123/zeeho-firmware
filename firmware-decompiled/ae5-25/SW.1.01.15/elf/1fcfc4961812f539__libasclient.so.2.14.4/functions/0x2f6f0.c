// 功能：功能未能确认；可见对 clock_gettime、audioPrint 的调用。
// 名称：AudioGetSysTimeUs
// 地址：0x2f6f0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AudioGetSysTimeUs() */

longlong AudioGetSysTimeUs(void)

{
  longlong lVar1;
  int iVar2;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar2 = clock_gettime(1,&local_10);
  if (iVar2 != 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","linux/AudioTime.cpp","AudioGetSysTimeUs",0x27,"false\n")
    ;
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  lVar1 = __aeabi_uldivmod(local_10.tv_nsec,local_10.tv_nsec >> 0x1f,1000,0);
  return (longlong)local_10.tv_sec * 1000000 + lVar1;
}
