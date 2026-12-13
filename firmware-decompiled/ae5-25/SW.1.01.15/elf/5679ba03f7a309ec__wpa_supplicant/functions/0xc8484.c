// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000c8484
// 地址：0xc8484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c8484(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  size_t sVar2;
  void *__ptr;
  int iVar3;
  char *__s;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  piVar1 = (int *)FUN_000c8454();
  if ((piVar1 != (int *)0x0) && (*piVar1 == 3)) {
    __s = (char *)piVar1[3];
    sVar2 = strlen(__s);
    __ptr = (void *)FUN_000c0774(__s,sVar2,&local_14);
    if (__ptr != (void *)0x0) {
      iVar3 = FUN_00020f22(__ptr,local_14);
      if (iVar3 == 0) {
        free(__ptr);
        return 0;
      }
      return iVar3;
    }
  }
  return 0;
}
