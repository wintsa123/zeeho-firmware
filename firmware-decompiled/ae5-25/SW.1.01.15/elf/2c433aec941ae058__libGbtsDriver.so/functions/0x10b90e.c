// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b90e
// 地址：0x10b90e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b90e(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 4);
  if (((*(int *)(iVar1 + 8) == param_1) && (*(char *)(param_1 + 0x14) != '\x01')) &&
     (*(char *)(iVar1 + 0x36) != '\0')) {
    if (-1 < (int)((uint)DAT_00000162 << 0x1a)) {
      if ((DAT_00000162 & 1) == 0) {
        if ((DAT_00000162 != 0) || ((int)((uint)DAT_00000754 << 0x18) < 0)) goto LAB_0010b956;
        if (_DAT_000005a8 == 0x12bcc) goto LAB_0010b956;
      }
      *(ushort *)(iVar1 + 0x76) = *(ushort *)(iVar1 + 0x76) | 0x300;
    }
  }
LAB_0010b956:
  thunk_EXT_FUN_1003aa9e();
  return;
}
