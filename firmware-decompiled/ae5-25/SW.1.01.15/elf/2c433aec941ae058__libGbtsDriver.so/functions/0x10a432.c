// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010a432
// 地址：0x10a432
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010a432(int param_1)

{
  int iVar1;

  (*(code *)0x69666f72)();
  if (param_1 == 0x148) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + -0x3a) * 0x2000000) < 0) {
    iVar1 = 0;
    goto LAB_0010a4a6;
  }
  if ((-1 < *(int *)(param_1 + 0x1b8) << 0x1c) &&
     ((byte)((*(byte *)(param_1 + 0xa2) & *(byte *)(param_1 + 0xa5)) >> 1) == 0x7f)) {
    if ((*(char *)(param_1 + 9) != '\x01') ||
       (((int)((uint)*(ushort *)(param_1 + -0x10c) << 0x1b) < 0 &&
        (-1 < (int)((uint)*(ushort *)(param_1 + 0x15e) << 0x18))))) {
      iVar1 = 0xac9e;
      goto LAB_0010a4a6;
    }
    if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
      iVar1 = 0;
      goto LAB_0010a4a6;
    }
  }
  iVar1 = 0x50;
LAB_0010a4a6:
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x20) + iVar1 & 0xfffffff;
  return;
}
