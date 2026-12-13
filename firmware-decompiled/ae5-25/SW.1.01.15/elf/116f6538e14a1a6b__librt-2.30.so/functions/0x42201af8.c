// 功能：功能未能确认；可见将 param_1 写入 DAT_422151b8 的操作。
// 名称：FUN_42201af8
// 地址：0x42201af8
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42201af8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((DAT_422151b8 == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x58), iVar3 = DAT_422151b8,
     *(int *)(*(int *)(DAT_422151b8 + 0x14) + 0x58) < iVar1)) {
    *(int *)(param_1 + 0x10) = DAT_422151b8;
    DAT_422151b8 = param_1;
    return;
  }
  do {
    iVar2 = iVar3;
    iVar3 = *(int *)(iVar2 + 0x10);
    if (iVar3 == 0) break;
  } while (iVar1 <= *(int *)(*(int *)(iVar3 + 0x14) + 0x58));
  *(int *)(param_1 + 0x10) = iVar3;
  *(int *)(iVar2 + 0x10) = param_1;
  return;
}
