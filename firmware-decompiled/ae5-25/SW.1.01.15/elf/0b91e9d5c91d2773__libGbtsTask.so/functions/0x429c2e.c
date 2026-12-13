// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429c2e
// 地址：0x429c2e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429c2e(void)

{
  int iVar1;
  int iVar2;

  _DAT_02f80005 = 0;
  _DAT_02f80009 = 0;
  _DAT_02f8000d = 0;
  _DAT_02f80011 = 0;
  iVar1 = (*_DAT_78080001)();
  iVar2 = thunk_EXT_FUN_b403100a((uint)_DAT_5108000d << 5,10);
  _DAT_02f8000d = iVar1 + iVar2 & 0xfffffff;
  return;
}
