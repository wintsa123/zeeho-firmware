// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：xmlTextReaderNextSibling
// 地址：0xaaa14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderNextSibling(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) != 2) {
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar2 = FUN_000aa988();
      return uVar2;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x18);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  }
  return 0;
}
