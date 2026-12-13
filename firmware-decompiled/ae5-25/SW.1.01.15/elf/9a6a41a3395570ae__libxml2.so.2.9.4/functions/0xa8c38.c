// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderExpand
// 地址：0xa8c38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderExpand(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      return *(int *)(param_1 + 0x40);
    }
    if ((*(int *)(param_1 + 0x14) != 0) && (iVar1 = FUN_000a8894(), -1 < iVar1)) {
      return *(int *)(param_1 + 0x40);
    }
  }
  return 0;
}
