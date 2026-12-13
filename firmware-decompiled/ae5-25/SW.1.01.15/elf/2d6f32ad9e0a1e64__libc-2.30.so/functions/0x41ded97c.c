// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41ded97c
// 地址：0x41ded97c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41ded97c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_38;
  undefined1 auStack_34 [8];
  void *local_2c;

  if (0 < param_4) {
    piVar3 = (int *)(param_2 + -4);
    iVar2 = 0;
    do {
      while( true ) {
        piVar3 = piVar3 + 1;
        iVar1 = *(int *)(param_3 + iVar2 * 4);
        if (*piVar3 != 0) break;
        iVar2 = iVar2 + 1;
        *piVar3 = iVar1;
        if (param_4 == iVar2) {
          return 0;
        }
      }
      if (iVar1 != 0) {
        local_38 = FUN_41ded550(auStack_34,*piVar3 + 4,iVar1 + 4);
        if (local_38 != 0) {
          return local_38;
        }
        iVar1 = FUN_41ded820(&local_38,param_1,auStack_34);
        *piVar3 = iVar1;
        free(local_2c);
        if (local_38 != 0) {
          return local_38;
        }
      }
      iVar2 = iVar2 + 1;
    } while (param_4 != iVar2);
  }
  return 0;
}
