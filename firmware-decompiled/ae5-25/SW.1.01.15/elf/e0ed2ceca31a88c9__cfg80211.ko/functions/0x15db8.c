// 功能：功能未能确认；可见对 rb_erase、warn_slowpath_fmt 的调用。
// 名称：FUN_00015db8
// 地址：0x15db8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00015db8(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = param_2 + 2;
  if (piVar3 != (int *)param_2[2]) {
    if (param_2[0x17] == 0) {
      return 0;
    }
    iVar1 = param_2[2];
    piVar2 = (int *)param_2[3];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_2[2] = (int)piVar3;
    param_2[3] = (int)piVar3;
  }
  piVar3 = (int *)param_2[1];
  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  rb_erase(param_2 + 4,param_1 + 0x80);
  iVar1 = *(int *)(param_1 + 0x88) + -1;
  *(int *)(param_1 + 0x88) = iVar1;
  if (((iVar1 == 0) != (param_1 + 0x78 == *(int *)(param_1 + 0x78))) && (_LANCHOR0 == '\0')) {
    _LANCHOR0 = '\x01';
    warn_slowpath_fmt("net/wireless/scan.c",0x9a,"rdev bss entries[%d]/list[empty:%d] corruption\n",
                      iVar1,param_1 + 0x78 == *(int *)(param_1 + 0x78));
  }
  iVar1 = param_2[0x17];
  if ((iVar1 != 0) &&
     (iVar4 = *(int *)(iVar1 + -0x1c) + -1, *(int *)(iVar1 + -0x1c) = iVar4, iVar4 == 0)) {
    FUN_00015d5c(iVar1 + -0x48);
  }
  iVar1 = param_2[0xb];
  param_2[0xb] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_00015d5c(param_2);
    return 1;
  }
  return 1;
}
