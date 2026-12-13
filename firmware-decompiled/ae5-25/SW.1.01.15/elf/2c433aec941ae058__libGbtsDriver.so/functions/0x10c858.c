// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010c858
// 地址：0x10c858
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010c858(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  bVar1 = (&DAT_00058620)[(uint)*(byte *)(iVar2 + 0x1f2) * 0x50];
  *(undefined1 *)(iVar2 + 0x295) = 2;
  FUN_0010b292();
  _DAT_000004ec = &UNK_000578e8 + (uint)bVar1 * 0x1c;
  DAT_00000517 = 4;
  iVar2 = thunk_EXT_FUN_100b854e
                    (*(undefined4 *)(&DAT_000585dc + (uint)*(byte *)(iVar2 + 0x1f2) * 0x50),0x271);
  _DAT_000004f8 = iVar2 * 2 + 0x10fU & 0xfffffff;
  return 1;
}
