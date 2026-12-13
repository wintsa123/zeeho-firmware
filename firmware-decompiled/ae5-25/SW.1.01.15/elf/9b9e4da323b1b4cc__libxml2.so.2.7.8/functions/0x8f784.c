// 功能：功能未能确认；函数体调用了 FUN_0008f140。
// 名称：xmlTextReaderExpand
// 地址：0x8f784
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderExpand(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    if (*(int *)(param_1 + 4) != 0) {
      return *(int *)(param_1 + 0x40);
    }
    if ((*(int *)(param_1 + 0x14) != 0) && (iVar1 = FUN_0008f140(), -1 < iVar1)) {
      return *(int *)(param_1 + 0x40);
    }
  }
  return 0;
}
