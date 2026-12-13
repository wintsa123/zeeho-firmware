// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001156f2
// 地址：0x1156f2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011575c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001156f2(void)

{
  int iVar1;
  uint uVar2;
  int local_10;
  undefined2 local_c;

  iVar1 = (*(code *)0x675f7265)();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_10 = 0;
  local_c = 0x50;
  (*(code *)0x8c)(iVar1 + 8,&local_10);
  (*(code *)0x8c)(_DAT_000004e4 + 0x14,&local_10);
  if (((0x10dU - local_10 & 0xfffffff) < 0x8000000) ||
     (uVar2 = local_10 - 0x10dU & 0xfffffff, uVar2 < *(ushort *)(_DAT_00000a5c + 0x10))) {
    uVar2 = (uint)*(ushort *)(_DAT_00000a5c + 0x10);
  }
  return uVar2;
}
