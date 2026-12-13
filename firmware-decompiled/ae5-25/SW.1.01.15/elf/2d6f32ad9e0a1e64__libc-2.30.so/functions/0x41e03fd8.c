// 功能：功能未能确认；可见对 uname、strlen 的调用。
// 名称：getdomainname
// 地址：0x41e03fd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getdomainname(char *__name,size_t __len)

{
  int iVar1;
  size_t sVar2;
  uint __n;
  utsname uStack_198;

  iVar1 = uname(&uStack_198);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    sVar2 = strlen(uStack_198.domainname);
    __n = sVar2 + 1;
    if (__len <= sVar2 + 1) {
      __n = __len;
    }
    memcpy(__name,uStack_198.domainname,__n);
    iVar1 = 0;
  }
  return iVar1;
}
