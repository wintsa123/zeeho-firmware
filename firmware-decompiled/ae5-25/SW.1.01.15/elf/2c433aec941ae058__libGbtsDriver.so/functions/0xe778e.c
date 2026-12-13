// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e778e
// 地址：0xe778e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e778e(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  if (DAT_00057a24 == '\0') {
    FUN_000e7060(param_1,0,0,0,1,1);
    return;
  }
  bVar2 = DAT_00057a25 == '\x03';
  bVar3 = DAT_00057a26 == '\x03';
  if (((DAT_00057a18 < 0x17) && (iVar1 = *(int *)((uint)DAT_00057a18 * 8 + 0xc48), iVar1 != 0)) &&
     (-1 < *(int *)(iVar1 + 0x300) << 0x1e)) {
    bVar2 = false;
  }
  if (((DAT_00057a1a < 0x17) && (iVar1 = *(int *)((uint)DAT_00057a1a * 8 + 0xc48), iVar1 != 0)) &&
     (-1 < *(int *)(iVar1 + 0x300) << 0x1e)) {
    bVar3 = false;
  }
  if (bVar2) {
    FUN_000e7060(param_1,0,1,0,1,!bVar3);
  }
  if (bVar3) {
    FUN_000e7060(param_1,1,1,1,!bVar2,1);
  }
  return;
}
