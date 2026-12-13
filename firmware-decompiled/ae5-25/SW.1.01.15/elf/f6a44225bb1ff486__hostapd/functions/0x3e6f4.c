// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0003e6f4
// 地址：0x3e6f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e6f4(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  void *__ptr;
  char *__s;
  uint __size;
  undefined4 uStack_20;
  int iStack_1c;

  uStack_20 = param_1;
  iStack_1c = param_2;
  FUN_000337a0(2,"External EAPOL RX: %s",param_2);
  iVar2 = FUN_00032bde(param_2,&uStack_20);
  if (-1 < iVar2) {
    pcVar1 = (char *)(param_2 + iVar2);
    do {
      __s = pcVar1;
      pcVar1 = __s + 1;
    } while (*__s == ' ');
    sVar3 = strlen(__s);
    if ((sVar3 & 1) == 0) {
      __size = sVar3 >> 1;
      __ptr = malloc(__size);
      if (__ptr != (void *)0x0) {
        iVar2 = FUN_00032c2a(__s,__ptr,__size);
        if (-1 < iVar2) {
          FUN_000256e2(param_1,&uStack_20,__ptr,__size);
          free(__ptr);
          return 0;
        }
        free(__ptr);
      }
    }
  }
  return 0xffffffff;
}
