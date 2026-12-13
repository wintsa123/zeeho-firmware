// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003351b6
// 地址：0x3351b6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003351b6(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_14 [2];

  FUN_00327f38();
  do {
    iVar2 = FUN_00327e3c(*(undefined4 *)(_DAT_f4ae10d4 + param_1 * 4),local_14,0);
    if (-1 < iVar2) {
      *(undefined4 *)(_DAT_b62351fa + param_1 * 4) = 0xffffffff;
      return local_14[0];
    }
    piVar1 = (int *)FUN_00328450();
  } while (*piVar1 == 4);
  return 0xffffffff;
}
