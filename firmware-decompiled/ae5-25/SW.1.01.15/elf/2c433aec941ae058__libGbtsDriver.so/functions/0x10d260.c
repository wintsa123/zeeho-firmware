// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010d260
// 地址：0x10d260
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010d29c) */
/* WARNING: Removing unreachable block (ram,0x0010d30a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0010d260(int param_1)

{
  bool bVar1;

  bVar1 = (int)((uint)DAT_00000fc9 * 0x40000000) < 0;
  if (bVar1) {
    _DAT_00000f3c = 0;
    (*(code *)0x5f726576)(param_1);
  }
  else {
    DAT_00000515 = *(byte *)(param_1 + 5);
    DAT_00057996 = (&DAT_0005711e)[DAT_00000515];
    (*(code *)0)(0x30);
    DAT_00058508 = 0x12780562;
    FUN_001157b8(param_1 + 8,&DAT_00058500,&DAT_00058508);
    _DAT_000004e0 = 0;
    DAT_00000514 = *(undefined1 *)(param_1 + 4);
    DAT_00000515 = *(byte *)(param_1 + 5);
    DAT_00057996 = (&DAT_0005711e)[DAT_00000515];
    DAT_00000508 = 0;
    _DAT_000004ec = "d";
    _SUB_00000510 = 0xf3c;
    DAT_00000517 = 3;
    _DAT_00000110 = 0;
    DAT_00000509 = 7;
    _DAT_00000f3c = 0;
    (*(code *)0x5f726576)(param_1);
  }
  return !bVar1;
}
