// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041b950
// 地址：0x41b950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b950(int param_1)

{
  uint uVar1;

  (*_DAT_39200001)();
  if (param_1 == 0x148) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + -0x3a) * 0x2000000) < 0) {
    uVar1 = 0;
    goto LAB_0041b9c4;
  }
  if ((-1 < *(int *)(param_1 + 0x1b8) << 0x1c) &&
     ((byte)((*(byte *)(param_1 + 0xa2) & *(byte *)(param_1 + 0xa5)) >> 1) == 0x7f)) {
    if ((*(char *)(param_1 + 9) != '\x01') ||
       (((int)((uint)*(ushort *)(param_1 + -0x10c) << 0x1b) < 0 &&
        (-1 < (int)((uint)*(ushort *)(param_1 + 0x15e) << 0x18))))) {
      uVar1 = (uint)_DAT_a9240001;
      goto LAB_0041b9c4;
    }
    if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
      uVar1 = (uint)_DAT_09f0003f;
      goto LAB_0041b9c4;
    }
  }
  uVar1 = 0x50;
LAB_0041b9c4:
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x20) + uVar1 & 0xfffffff;
  return;
}
