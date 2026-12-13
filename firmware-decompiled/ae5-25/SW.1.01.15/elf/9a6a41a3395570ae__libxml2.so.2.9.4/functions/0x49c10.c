// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlPreviousElementSibling
// 地址：0x49c10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlPreviousElementSibling(int param_1)

{
  int iVar1;
  uint uVar2;

  if ((param_1 == 0) || (uVar2 = *(int *)(param_1 + 4) - 1, 0x13 < uVar2)) {
    return 0;
  }
  iVar1 = 0;
  if (((1 << (uVar2 & 0xff) & 0xc00fdU) != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) {
    while (*(int *)(iVar1 + 4) != 1) {
      iVar1 = *(int *)(iVar1 + 0x1c);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return iVar1;
}
