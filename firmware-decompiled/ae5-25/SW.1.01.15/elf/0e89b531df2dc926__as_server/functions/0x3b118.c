// 功能：功能未能确认；可见对 clock_gettime、exit 的调用。
// 名称：FUN_0003b118
// 地址：0x3b118
// 组件：as_server
// 反编译器：Ghidra 12.2

longlong FUN_0003b118(void)

{
  longlong lVar1;
  int iVar2;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar2 = clock_gettime(1,&local_10);
  if (iVar2 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioTime.cpp","AudioGetSysTimeMs",
                 0x1b,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  lVar1 = __aeabi_uldivmod(local_10.tv_nsec,local_10.tv_nsec >> 0x1f,1000000,0);
  return (longlong)local_10.tv_sec * 1000 + lVar1;
}
