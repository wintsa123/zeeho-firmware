// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041ce2c
// 地址：0x41ce2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ce2c(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 4);
  if (((*(int *)(iVar1 + 8) == param_1) && (*(char *)(param_1 + 0x14) != '\x01')) &&
     (*(char *)(iVar1 + 0x36) != '\0')) {
    if (-1 < (int)((uint)DAT_01620005 << 0x1a)) {
      if ((DAT_01620005 & 1) == 0) {
        if ((DAT_01620005 != 0) || ((int)((uint)DAT_0748000c << 0x18) < 0)) goto LAB_0041ce74;
        if (_DAT_059c000c == 0x27100001) goto LAB_0041ce74;
      }
      *(ushort *)(iVar1 + 0x76) = *(ushort *)(iVar1 + 0x76) | 0x300;
    }
  }
LAB_0041ce74:
  thunk_EXT_FUN_b4031002();
  return;
}
