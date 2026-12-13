// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8cac
// 地址：0x3f8cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f8cac(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  if (DAT_0c480011 == '\0') {
    FUN_003f857e(param_1,0,0,0,1,1);
    return;
  }
  bVar2 = DAT_0c480012 == '\x03';
  bVar3 = DAT_0c480013 == '\x03';
  if (((_DAT_0c480005 < 0x17) &&
      (iVar1 = *(int *)((uint)_DAT_0c480005 * 8 + -0x34a80000), iVar1 != 0)) &&
     (-1 < *(int *)(iVar1 + 0x300) << 0x1e)) {
    bVar2 = false;
  }
  if (((_DAT_0c480007 < 0x17) &&
      (iVar1 = *(int *)((uint)_DAT_0c480007 * 8 + -0x34a80000), iVar1 != 0)) &&
     (-1 < *(int *)(iVar1 + 0x300) << 0x1e)) {
    bVar3 = false;
  }
  if (bVar2) {
    FUN_003f857e(param_1,0,1,0,1,!bVar3);
  }
  if (bVar3) {
    FUN_003f857e(param_1,1,1,1,!bVar2,1);
  }
  return;
}
