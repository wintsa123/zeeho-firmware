// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// 名称：maybePrintStart
// 地址：0x1a07c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::maybePrintStart(log_device_t*) */

void __thiscall splog::LogService::maybePrintStart(LogService *this,log_device_t *param_1)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  char acStack_410 [1028];

  if (((param_1[0xc] == (log_device_t)0x0) &&
      (param_1[0xc] = (log_device_t)0x1, 1 < *(int *)(this + 0x34))) && (*(int *)(this + 0x30) == 0)
     ) {
    snprintf(acStack_410,0x400,"--------- beginning of %s\n",*(char **)param_1);
    __n = strlen(acStack_410);
    sVar1 = write(*(int *)(this + 0x24),acStack_410,__n);
    if (sVar1 < 0) {
      __android_log_print(6,&DAT_0001bc28,"output error");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  return;
}
