// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：FUN_0003083c
// 地址：0x3083c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003083c(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  memmove((void *)(*param_1 + param_3),(void *)(*param_1 + param_3 + param_4),
          *param_2 - (param_3 + param_4));
  iVar1 = *param_2;
  *param_2 = iVar1 - param_4;
  *(undefined1 *)(*param_1 + (iVar1 - param_4)) = 0;
  return;
}
