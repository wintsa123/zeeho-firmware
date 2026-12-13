// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010e6b0
// 地址：0x10e6b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010e6ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010e6b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*(code *)0x43707363)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x19) < 0) {
    DAT_000578ca = 1;
  }
  _DAT_403ff150 = 0x2b0;
  _DAT_4030437c = 4;
  (*(code *)0x1755)(*param_1);
  uVar2 = (*(code *)0x14502)(_DAT_00000ae4);
  (*(code *)0x3315)(uVar2,10,*param_1);
  (*(code *)0x121068)(uVar2,4,param_1);
  *(undefined1 *)(*param_1 + 0x278) = 2;
  (*(code *)0x19fd9)(*param_1);
  return 1;
}
