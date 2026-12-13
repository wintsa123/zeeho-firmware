// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117ed4
// 地址：0x117ed4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00117ed4(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x300) << 0x1e < 0) &&
     ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) ||
      ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)))) {
    if ((((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
        (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) &&
       (((&DAT_00058621)[(uint)*(byte *)(param_1 + 0x1f2) * 0x50] == '\0' && (DAT_0005799c == '\0'))
       )) {
      iVar1 = (*(code *)0x69666f72)();
      if (0x18ff < (iVar1 - *(int *)(&DAT_000585e4 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) &
                   0xfffffffU)) {
        FUN_000e6f5a(param_1);
        DAT_0005799c = '\x01';
      }
    }
    iVar1 = (*(code *)0x69666f72)();
    if (((0x8000000 < (DAT_00058fac - iVar1 & 0xfffffffU)) && (DAT_00057c44._2_1_ != '\b')) &&
       (DAT_00057c44._2_1_ != '\x04')) {
      DAT_00058fb0 = FUN_00117b76(param_1,DAT_00058fb0);
      FUN_00117cd8(param_1);
    }
    iVar1 = (*(code *)0x69666f72)();
    if (((0x8000000 < (DAT_00057c48 - iVar1 & 0xfffffffU)) && (DAT_00057c44._2_1_ != '\b')) &&
       (DAT_00057c44._2_1_ != '\x04')) {
      DAT_00057c60 = FUN_00117b76(param_1,DAT_00057c60);
      (*(code *)0x1b82)(0x73,0x4000000);
    }
  }
  return;
}
