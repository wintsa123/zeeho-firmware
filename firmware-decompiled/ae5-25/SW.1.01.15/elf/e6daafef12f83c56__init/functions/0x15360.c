// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// 名称：FUN_00015360
// 地址：0x15360
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00015360(char *param_1,__mode_t param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  undefined1 auStack_108 [104];
  char acStack_a0 [132];

  pcVar1 = param_1;
  while (pcVar1 = strchr(pcVar1,0x2f), pcVar1 != (char *)0x0) {
    __n = (int)pcVar1 - (int)param_1;
    pcVar1 = pcVar1 + 1;
    if ((int)__n < 0) break;
    if (__n != 0) {
      if (0x7f < (int)__n) {
        FUN_00017cdc(3,"<3>init: path too long for mkdir_recursive\n");
        return -1;
      }
      memcpy(acStack_a0,param_1,__n);
      acStack_a0[__n] = '\0';
      iVar2 = FUN_00018a54(acStack_a0,auStack_108);
      if (((iVar2 != 0) && (iVar2 = mkdir(acStack_a0,param_2), iVar2 != 0)) &&
         (piVar3 = __errno_location(), *piVar3 != 0x11)) {
        return iVar2;
      }
    }
  }
  iVar2 = mkdir(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  if (*piVar3 == 0x11) {
    return 0;
  }
  return iVar2;
}
