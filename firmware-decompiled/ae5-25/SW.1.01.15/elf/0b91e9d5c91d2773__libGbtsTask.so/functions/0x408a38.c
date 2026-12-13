// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00408a38
// 地址：0x408a38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00408a38(void)

{
  int iVar1;

  iVar1 = (*_DAT_17740001)(&DAT_ab340001,0);
  if (iVar1 == 0) {
    _DAT_78140005 = _DAT_78140005 + 1;
    (*_DAT_02f80001)(&DAT_17a00000,0,3,0x7210005,4,0x75,0);
    (*_DAT_ab340001)((uint)_DAT_02f80001 & 0xff,0x20000);
  }
  return iVar1;
}
