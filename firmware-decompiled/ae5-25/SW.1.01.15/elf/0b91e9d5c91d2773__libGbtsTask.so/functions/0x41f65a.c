// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041f65a
// 地址：0x41f65a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041f65a(int param_1)

{
  undefined4 uVar1;

  if ((((int)((uint)*(byte *)(param_1 + 0x290) << 0x1d) < 0) &&
      (thunk_EXT_FUN_b4031002(param_1), -1 < (int)((uint)*(byte *)(param_1 + 0x290) << 0x1d))) &&
     (*(short *)(param_1 + 0x170) != 0)) {
    *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) | 0x80;
    uVar1 = (*_DAT_0ed00001)();
    *(undefined4 *)(param_1 + 0x168) = uVar1;
    *(ushort *)(param_1 + 0x1e0) = *(ushort *)(param_1 + 0x1e0) & 0xffd7;
    if (((DAT_01640001 == '\0') || ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x18) < 0)) &&
       (*(short *)(param_1 + 0x170) != 0)) {
      *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) & 0xff7f;
      (*_DAT_574b0001)(DAT_02f90000,0x100);
    }
  }
  return;
}
