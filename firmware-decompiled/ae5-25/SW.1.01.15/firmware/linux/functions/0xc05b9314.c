// 功能：功能未能确认；可见对 recursively_mark_NOTATTACHED 的调用。
// 名称：recursively_mark_NOTATTACHED
// 地址：0xc05b9314
// 组件：Linux
// 反编译器：Ghidra 12.2

void recursively_mark_NOTATTACHED(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c4) == 0)) {
    iVar2 = *(int *)(param_1 + 0x26c);
    iVar4 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x26c);
    if (iVar2 == 0) goto LAB_c05b934a;
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c);
  }
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      if (**(int **)(*(int *)(iVar4 + 0x114) + iVar1) != 0) {
        recursively_mark_NOTATTACHED();
        iVar2 = *(int *)(param_1 + 0x26c);
      }
    } while (iVar3 < iVar2);
  }
LAB_c05b934a:
  if (*(int *)(param_1 + 0x18) == 8) {
    *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + 30000;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
