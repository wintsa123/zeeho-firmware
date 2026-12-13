// 功能：功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。
// 名称：FUN_001a3c30
// 地址：0x1a3c30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001a3c30(void)

{
  char *pcVar1;
  size_t __n;
  char cVar2;
  int iVar3;

  pcVar1 = (char *)(*DAT_003624e8)();
  if (pcVar1 != (char *)0x0) {
    __n = strlen(pcVar1);
    if (*pcVar1 == '\"') {
      memmove(pcVar1,pcVar1 + 1,__n);
      __n = __n - 1;
    }
    if (__n == 0) {
      if (*pcVar1 != '/') goto LAB_001a3c76;
    }
    else {
      iVar3 = __n - 1;
      cVar2 = pcVar1[iVar3];
      if (cVar2 == '\"') {
        pcVar1[iVar3] = '\0';
        if (*pcVar1 != '/') goto LAB_001a3c76;
        if (iVar3 == 0) {
          return pcVar1;
        }
        iVar3 = __n - 2;
        cVar2 = pcVar1[iVar3];
      }
      else if (*pcVar1 != '/') {
LAB_001a3c76:
        (*DAT_003624e0)(pcVar1);
        pcVar1 = (char *)(*DAT_003624e8)(&DAT_002d0464);
        return pcVar1;
      }
      if (cVar2 == '/') {
        pcVar1[iVar3] = '\0';
      }
    }
  }
  return pcVar1;
}
