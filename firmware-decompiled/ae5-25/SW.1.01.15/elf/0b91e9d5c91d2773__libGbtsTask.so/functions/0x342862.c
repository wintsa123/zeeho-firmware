// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00342862
// 地址：0x342862
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00342862(void)

{
  int iVar1;
  int iVar2;

  FUN_00327d18(_DAT_fd2ae5eb);
  iVar2 = 0;
  while (*_DAT_fe76e5dc != 0) {
    iVar1 = FUN_00328048(_DAT_fe76e5dc);
    FUN_00327fac(*(undefined4 *)(iVar1 + 4));
    FUN_00327fb0(iVar1);
    iVar2 = iVar2 + 1;
  }
  FUN_00327c50(_DAT_fe76e5dc);
  return iVar2;
}
