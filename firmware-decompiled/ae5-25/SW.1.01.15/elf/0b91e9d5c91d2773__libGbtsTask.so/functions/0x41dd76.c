// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041dd76
// 地址：0x41dd76
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041dd76(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)((uint)*(byte *)(iVar2 + 0x1f2) * 0x50 + -0x7a23ffbc);
  *(undefined1 *)(iVar2 + 0x295) = 2;
  FUN_0041c7b0();
  _DAT_04e00011 = &DAT_04e00005 + (uint)bVar1 * 0x1c;
  DAT_05000017 = 4;
  iVar2 = thunk_EXT_FUN_b403100a
                    (*(undefined4 *)(&DAT_85dc0000 + (uint)*(byte *)(iVar2 + 0x1f2) * 0x50),
                     0x2710000);
  _DAT_04e0001d = iVar2 * 2 + _DAT_0a8d0001 + 2U & 0xfffffff;
  return 1;
}
