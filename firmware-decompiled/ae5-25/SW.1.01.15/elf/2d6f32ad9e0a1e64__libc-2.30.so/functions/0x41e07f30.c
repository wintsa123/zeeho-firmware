// 功能：功能未能确认；可见对 __open_nocancel、__read_nocancel 的调用。
// 名称：getloadavg
// 地址：0x41e07f30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getloadavg(double *__loadavg,int __nelem)

{
  int iVar1;
  int iVar2;
  char *__nptr;
  int iVar3;
  double dVar4;
  undefined4 local_68;
  char acStack_64 [72];

  iVar1 = __open_nocancel("/proc/loadavg",0);
  if (-1 < iVar1) {
    __nptr = acStack_64;
    iVar2 = __read_nocancel(iVar1,__nptr,0x40);
    __close_nocancel(iVar1);
    if (0 < iVar2) {
      iVar3 = 0;
      iVar1 = __nelem;
      if (2 < __nelem) {
        iVar1 = 3;
      }
      acStack_64[iVar2 + -1] = '\0';
      if (__nelem < 1) {
        return 0;
      }
      while( true ) {
        iVar3 = iVar3 + 1;
        dVar4 = strtod_l(__nptr,(char **)&local_68,(__locale_t)&DAT_41e612d4);
        *__loadavg = dVar4;
        __loadavg = __loadavg + 1;
        if (local_68 == __nptr) break;
        __nptr = local_68;
        if (iVar1 <= iVar3) {
          return iVar3;
        }
      }
    }
  }
  return -1;
}
