// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a9c64
// 地址：0xa9c64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000a9c64(void)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_EXT_FUN_1004e544();
  if (iVar1 == 0) {
    iVar2 = *(int *)(*(int *)(_DAT_00002864 + 0x10) + 0x110);
    *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) & 1;
    FUN_000a994e(0x283c,0xff);
    FUN_000a8ea8(_DAT_00002864);
  }
  return iVar1;
}
