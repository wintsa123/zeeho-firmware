// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_41e19518
// 地址：0x41e19518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e19518(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (param_2 == 1) {
    *(undefined1 *)((int)param_1 + iVar1) = 0;
    *param_1 = *param_1 + 1;
    return;
  }
  if (param_2 == 0) {
    *param_1 = iVar1;
    return;
  }
  *(undefined1 *)((int)param_1 + iVar1) = 1;
  *(char *)((int)param_1 + iVar1 + 1) = (char)(param_2 - 2U);
  memset((void *)((int)param_1 + iVar1 + 2),0,param_2 - 2U);
  *param_1 = param_2 + *param_1;
  return;
}
