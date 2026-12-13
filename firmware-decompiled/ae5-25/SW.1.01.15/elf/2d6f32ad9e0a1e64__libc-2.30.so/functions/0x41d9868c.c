// 功能：功能未能确认；可见对 strchr、unsetenv 的调用。
// 名称：putenv
// 地址：0x41d9868c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putenv(char *__string)

{
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 auStack_18 [4];

  pcVar1 = strchr(__string,0x3d);
  if (pcVar1 == (char *)0x0) {
    unsetenv(__string);
    return 0;
  }
  sVar4 = (int)pcVar1 - (int)__string;
  iVar2 = __libc_alloca_cutoff(sVar4 + 1);
  if (iVar2 == 0 && 0x1000 < sVar4 + 1) {
    pcVar1 = strndup(__string,sVar4);
    if (pcVar1 == (char *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_41d98724(pcVar1,0,__string,1);
      free(pcVar1);
    }
  }
  else {
    sVar4 = strnlen(__string,sVar4);
    iVar2 = -(sVar4 + 8 & 0xfffffff8);
    auStack_18[sVar4 + iVar2] = 0;
    pvVar3 = memcpy(auStack_18 + iVar2,__string,sVar4);
    iVar2 = FUN_41d98724(pvVar3,0,__string,1);
  }
  return iVar2;
}
