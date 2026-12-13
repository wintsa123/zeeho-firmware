// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00030a68
// 地址：0x30a68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030a68(int *param_1,int *param_2)

{
  int iVar1;

  if ((*(byte *)(param_1 + 3) & 0x38) == 0) {
    *param_2 = *param_1;
    iVar1 = FUN_0003096c(param_1);
  }
  else {
    memmove((void *)(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3)),(void *)*param_1,
            param_1[1] + 1);
    iVar1 = *param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3);
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 199;
    *param_1 = iVar1;
    *param_2 = iVar1;
    iVar1 = FUN_0003096c(param_1);
  }
  if (iVar1 == 0) {
    *param_1 = *param_2;
    *param_2 = 0;
    FUN_00030798(param_1);
    return 0;
  }
  return 1;
}
