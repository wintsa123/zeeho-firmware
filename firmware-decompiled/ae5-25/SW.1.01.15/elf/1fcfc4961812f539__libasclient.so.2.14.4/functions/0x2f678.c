// 功能：实现 AudioGetSysTimeMs：查询、读取或获取所需数据；调用 clock_gettime、audioPrint、exit、__aeabi_uldivmod，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：AudioGetSysTimeMs
// 地址：0x2f678
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AudioGetSysTimeMs() */

longlong AudioGetSysTimeMs(void)

{
  longlong lVar1;
  int iVar2;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar2 = clock_gettime(1,&local_10);
  if (iVar2 != 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","linux/AudioTime.cpp","AudioGetSysTimeMs",0x1b,"false\n")
    ;
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  lVar1 = __aeabi_uldivmod(local_10.tv_nsec,local_10.tv_nsec >> 0x1f,1000000,0);
  return (longlong)local_10.tv_sec * 1000 + lVar1;
}
