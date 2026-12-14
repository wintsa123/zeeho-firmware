// 功能：实现 strerror_r：处理相关业务逻辑；调用 dcgettext、strlen、FUN_41da320c、mempcpy、memcpy，使用字符串 "Unknown error"，并访问全局量 LAB_41dca0f6，根据条件分支处理。
// 名称：strerror_r
// 地址：0x41dca064
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strerror_r(int __errnum,char *__buf,size_t __buflen)

{
  char *pcVar1;
  undefined1 *puVar2;
  size_t sVar3;
  void *__src;
  undefined1 *__dest;
  size_t sVar4;
  undefined1 local_1c;
  undefined1 auStack_1b [3];

  if (__errnum < 0) {
    pcVar1 = (char *)dcgettext(&_libc_intl_domainname,"Unknown error ",5);
    sVar3 = strlen(pcVar1);
    local_1c = 0;
    __src = (void *)FUN_41da320c(-__errnum,&local_1c,10);
    sVar4 = sVar3;
    if (__buflen <= sVar3) {
      sVar4 = __buflen;
    }
    puVar2 = mempcpy(__buf,pcVar1,sVar4);
    if (sVar3 < __buflen) {
      sVar3 = sVar3 + 1;
      __dest = puVar2 + 1;
      *puVar2 = 0x2d;
      if (__buflen <= sVar3) goto LAB_41dca0f6;
      goto LAB_41dca0e2;
    }
  }
  else {
    if ((__errnum < 0x87) && ((&sys_errlist)[__errnum] != (undefined *)0x0)) {
      pcVar1 = (char *)dcgettext(&_libc_intl_domainname,(&sys_errlist)[__errnum],5);
      return pcVar1;
    }
    pcVar1 = (char *)dcgettext(&_libc_intl_domainname,"Unknown error ",5);
    sVar3 = strlen(pcVar1);
    local_1c = 0;
    __src = (void *)FUN_41da320c(__errnum,&local_1c,10);
    sVar4 = __buflen;
    if (sVar3 <= __buflen) {
      sVar4 = sVar3;
    }
    __dest = mempcpy(__buf,pcVar1,sVar4);
    if (sVar3 < __buflen) {
LAB_41dca0e2:
      puVar2 = (undefined1 *)(__buflen - sVar3);
      if (auStack_1b + -(int)__src <= (undefined1 *)(__buflen - sVar3)) {
        puVar2 = auStack_1b + -(int)__src;
      }
      memcpy(__dest,__src,(size_t)puVar2);
      goto LAB_41dca0f6;
    }
  }
  if (__buflen == 0) {
    return __buf;
  }
LAB_41dca0f6:
  __buf[__buflen - 1] = '\0';
  return __buf;
}
