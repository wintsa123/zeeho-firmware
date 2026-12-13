// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4202d3d4
// 地址：0x4202d3d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d3d4(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return 1;
  }
  if ((0x7ffffff7 - param_2[1] < param_1) ||
     (iVar1 = FUN_4202d33c(param_2,param_2[1] + param_1), iVar1 == 0)) {
    return 0;
  }
  memmove((void *)(param_1 + param_3 + *param_2),(void *)(*param_2 + param_3),
          (param_2[1] - param_1) - param_3);
  return 1;
}
