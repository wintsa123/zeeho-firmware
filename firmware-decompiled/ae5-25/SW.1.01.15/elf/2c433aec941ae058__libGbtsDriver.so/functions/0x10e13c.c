// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010e13c
// 地址：0x10e13c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010e13c(int param_1)

{
  undefined4 uVar1;

  if ((((int)((uint)*(byte *)(param_1 + 0x290) << 0x1d) < 0) &&
      (thunk_EXT_FUN_1003e2b2(param_1), -1 < (int)((uint)*(byte *)(param_1 + 0x290) << 0x1d))) &&
     (*(short *)(param_1 + 0x170) != 0)) {
    *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) | 0x80;
    uVar1 = (*(code *)0x1f82)();
    *(undefined4 *)(param_1 + 0x168) = uVar1;
    *(ushort *)(param_1 + 0x1e0) = *(ushort *)(param_1 + 0x1e0) & 0xffd7;
    if (((DAT_00000164 == '\0') || ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x18) < 0)) &&
       (*(short *)(param_1 + 0x170) != 0)) {
      *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) & 0xff7f;
      (*(code *)0x1b82)(0,0x100);
    }
  }
  return;
}
