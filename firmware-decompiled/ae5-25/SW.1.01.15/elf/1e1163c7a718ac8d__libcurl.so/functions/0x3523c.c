// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0003523c
// 地址：0x3523c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_0003523c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;

  piVar1 = (int *)(*DAT_00075870)(8);
  if (piVar1 != (int *)0x0) {
    iVar2 = (*DAT_00075870)(param_1[3]);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      (*DAT_00075874)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      pcVar3 = (code *)*param_1;
      *piVar1 = (int)param_1;
      iVar2 = (*pcVar3)();
      if (iVar2 != 0) {
        (*DAT_00075874)(piVar1[1]);
        (*DAT_00075874)(piVar1);
        return (int *)0x0;
      }
    }
  }
  return piVar1;
}
