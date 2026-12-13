// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00408fa8
// 地址：0x408fa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408fa8(void)

{
  int iVar1;

  iVar1 = (*_DAT_42640000)(0);
  if (iVar1 != 0) {
    iVar1 = (*_DAT_425c0001)(0);
    thunk_EXT_FUN_b403100a(iVar1 + 0x10f40001,0x1aa40000);
    (*_DAT_7fb00001)(0x17700005,0x2aa0000,10,10,iVar1 + 0x10f40001,0);
  }
  _DAT_7f500005 = 0;
  _DAT_7f500009 = 0;
  _DAT_7f50000d = 0;
  return;
}
