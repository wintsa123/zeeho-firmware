// 功能：功能未能确认；可见对 __errno_location、strdup 的调用。
// 名称：Split_splitStringToQRinput
// 地址：0x17c30a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4
Split_splitStringToQRinput(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char *__ptr;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    if (param_4 != 0) {
      uVar2 = FUN_0017c1f8();
      return uVar2;
    }
    __ptr = strdup(param_1);
    if (__ptr != (char *)0x0) {
      pcVar4 = __ptr;
      while (*pcVar4 != '\0') {
        iVar3 = FUN_0017bfd4(pcVar4,param_3);
        if (iVar3 == 3) {
          pcVar4 = pcVar4 + 2;
        }
        else {
          pcVar4 = pcVar4 + 1;
        }
      }
      uVar2 = FUN_0017c1f8(__ptr,param_2,param_3,0,param_4);
      free(__ptr);
      return uVar2;
    }
  }
  return 0xffffffff;
}
