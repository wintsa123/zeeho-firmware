// 功能：功能未能确认；可见对 xmlDictOwns 的调用。
// 名称：FUN_000558b4
// 地址：0x558b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000558b4(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar2 = 0;
    if (iVar1 != 0) goto LAB_000558ee;
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 == 0) goto LAB_00055902;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x50);
    if (iVar1 == 0) {
LAB_000558f6:
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) goto LAB_00055902;
      if (iVar2 == 0) goto LAB_000558fe;
    }
    else {
      if (iVar2 == 0) {
LAB_000558ee:
        (*xmlFree)(iVar1);
        goto LAB_000558f6;
      }
      iVar1 = xmlDictOwns(iVar2,iVar1);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 4);
        goto LAB_000558ee;
      }
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) goto LAB_00055902;
    }
    iVar1 = xmlDictOwns(iVar2,iVar1);
    if (iVar1 != 0) goto LAB_00055902;
    iVar1 = *(int *)(param_1 + 0xc);
  }
LAB_000558fe:
  (*xmlFree)(iVar1);
LAB_00055902:
  (*xmlFree)(param_1);
  return;
}
