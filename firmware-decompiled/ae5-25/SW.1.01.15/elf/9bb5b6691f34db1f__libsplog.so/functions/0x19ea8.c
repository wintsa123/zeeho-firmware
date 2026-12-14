// 功能：实现 androidLogPrintLogLine：输出日志或调试信息；调用 splog::LogService::androidLogPrintLogLine、android_log_formatLogLine、logBufWrite、__android_log_print、write，使用字符串 "write log buf error "，并访问全局量 LAB_00019f02，根据条件分支处理。
// 名称：androidLogPrintLogLine
// 地址：0x19ea8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::androidLogPrintLogLine(AndroidLogFormat_t*, int, AndroidLogEntry_t const*) */

uint __thiscall
splog::LogService::androidLogPrintLogLine
          (LogService *this,AndroidLogFormat_t *param_1,int param_2,AndroidLogEntry_t *param_3)

{
  char *__buf;
  uint uVar1;
  int *piVar2;
  size_t local_224;
  char acStack_220 [512];

  local_224 = 0;
  __buf = (char *)android_log_formatLogLine(param_1,acStack_220,0x200,param_3,&local_224);
  if (__buf == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = 0;
  if (this[0x6c] == (LogService)0x0) {
LAB_00019f02:
    if (this[0x6d] == (LogService)0x0) goto LAB_00019f6e;
    if (this[0x9c] != (LogService)0x0) {
      if ((*(int *)(this + 100) <= *(int *)(param_3 + 0x10)) &&
         (uVar1 = logBufWrite(this,__buf,local_224), uVar1 != local_224)) {
        __android_log_print(6,&DAT_0001bc28,"write log buf error\n");
      }
      goto LAB_00019f6e;
    }
    __android_log_print(3,&DAT_0001bc28,"write log buf skip, LOGBUF thread not start\n");
  }
  else {
    do {
      uVar1 = write(param_2,__buf,local_224);
      if (-1 < (int)uVar1) {
        if (local_224 <= uVar1) goto LAB_00019f02;
        __android_log_print(6,&DAT_0001bc28,"+++ LOG: write partial (%d of %d)\n",uVar1,local_224);
        goto LAB_00019f6e;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    __android_log_print(6,&DAT_0001bc28,"+++ LOG: write failed (errno=%d)\n");
  }
  uVar1 = 0;
LAB_00019f6e:
  if (__buf != acStack_220) {
    free(__buf);
  }
  return uVar1;
}
