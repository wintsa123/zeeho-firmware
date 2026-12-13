// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041cdd6
// 地址：0x41cdd6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cdd6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = **(int **)(param_1 + 4);
  iVar2 = thunk_EXT_FUN_b4031002();
  iVar1 = _DAT_2e6c0008;
  if (iVar2 == 1) {
    *(ushort *)(_DAT_2e6c0008 + 0x76) = *(ushort *)(_DAT_2e6c0008 + 0x76) | 0x300;
    if (_DAT_2e6c000c == &DAT_70500001) {
      _DAT_2e6c001c = iVar1;
    }
    if (((int)((uint)DAT_7050001e << 0x1e) < 0) &&
       (*(char *)((uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0x1f2) * 0x50 + -0x7a23ffb7) != '\0')) {
      _DAT_788c000b = _DAT_788c000b + 1;
    }
  }
  return;
}
