// 功能：功能未能确认；可见将 0 写入 DAT_0007aad8 的操作。
// 名称：FUN_00011972
// 地址：0x11972
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011972(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  bVar2 = false;
  iVar4 = 0;
  DAT_0007aad8 = 0;
  iVar3 = DAT_0007aadc;
  while (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar4 < *piVar1) {
      bVar2 = true;
      iVar4 = *piVar1;
    }
  }
  if (bVar2) {
    DAT_0007aad8 = iVar4;
  }
  return;
}
