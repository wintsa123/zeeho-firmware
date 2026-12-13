// 功能：功能未能确认；可见对 fileno 的调用。
// 名称：FUN_415766a6
// 地址：0x415766a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415766a6(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1c)) ||
     ((param_2 & ~*(uint *)(param_1 + 0x28)) != 0)) {
    iVar2 = *(int *)(param_1 + 0x58);
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 8;
    if ((*(int *)(param_1 + 0x50) != 0) && (iVar1 = FUN_41573754(param_1 + 0x10), iVar1 != 0)) {
      iVar2 = fileno(*(FILE **)(param_1 + 0x50));
    }
    if (iVar2 != -1) {
      FUN_41573b52(iVar2,param_1 + 0x28);
    }
    if ((param_2 & ~*(uint *)(param_1 + 0x28)) != 0) {
      iVar2 = FUN_41573754(param_1 + 0x10);
      if (iVar2 == 0) {
        FUN_41577040(param_1 + 0x10,(uint *)(param_1 + 0x28),param_2 & ~*(uint *)(param_1 + 0x28));
      }
    }
  }
  return (*(uint *)(param_1 + 0x2c) & 0x7fffff) >> 0x16;
}
