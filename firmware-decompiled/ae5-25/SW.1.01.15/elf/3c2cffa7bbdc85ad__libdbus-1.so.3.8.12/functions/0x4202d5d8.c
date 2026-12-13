// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4202d5d8
// 地址：0x4202d5d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d5d8(int *param_1,int *param_2)

{
  int iVar1;

  if ((*(byte *)(param_1 + 3) & 0x38) == 0) {
    *param_2 = *param_1;
    iVar1 = FUN_4202d4dc(param_1);
  }
  else {
    memmove((void *)(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3)),(void *)*param_1,
            param_1[1] + 1);
    iVar1 = *param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3);
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 199;
    *param_1 = iVar1;
    *param_2 = iVar1;
    iVar1 = FUN_4202d4dc(param_1);
  }
  if (iVar1 == 0) {
    *param_1 = *param_2;
    *param_2 = 0;
    FUN_4202d308(param_1);
    return 0;
  }
  return 1;
}
