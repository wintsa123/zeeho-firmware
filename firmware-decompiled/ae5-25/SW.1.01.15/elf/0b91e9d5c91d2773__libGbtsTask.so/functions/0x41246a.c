// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041246a
// 地址：0x41246a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041246a(int param_1)

{
  int iVar1;

  thunk_EXT_FUN_b4031006();
  if (((int)((uint)DAT_7050001e << 0x1d) < 0) &&
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x322) << 0x1e))) {
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x105) = DAT_3a2c0001;
    iVar1 = *(int *)(param_1 + 0x14);
    iVar1 = (*_DAT_3a2c0001)(*(undefined1 *)(iVar1 + 0x220),*(undefined2 *)(iVar1 + 0x222),
                             *(undefined2 *)(iVar1 + 0x224));
    if ((iVar1 << 0x19 < 0) && (7 < *(byte *)(*(int *)(param_1 + 0x14) + 0x105))) {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x105) = 7;
    }
  }
  if ((int)((uint)DAT_7050001e << 0x1e) < 0) {
    if (*(char *)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x1f2) * 0x50 + 0x1804004d) != '\0') {
      FUN_00419e64();
    }
  }
  return;
}
