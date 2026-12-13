// 功能：功能未能确认；函数体调用了 FUN_0002963a。
// 名称：FUN_0001fe02
// 地址：0x1fe02
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001fe02(int *param_1)

{
  int iVar1;

  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (iVar1 = FUN_0002963a(&DAT_000e3594,0xffffffff,1,"err.c",0x1d5), iVar1 < 1)) {
    *param_1 = 0;
  }
  return;
}
