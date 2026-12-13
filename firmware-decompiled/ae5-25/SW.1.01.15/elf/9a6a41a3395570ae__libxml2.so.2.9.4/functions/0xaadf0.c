// 功能：功能未能确认；可见对 xmlGetLineNo 的调用。
// 名称：xmlTextReaderLocatorLineNumber
// 地址：0xaadf0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderLocatorLineNumber(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar1 = xmlGetLineNo();
      return uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    if (((*(int *)(iVar2 + 4) != 0) || (*(int *)(param_1 + 0x28) < 2)) ||
       (iVar2 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4),
       iVar2 != 0)) {
      return *(undefined4 *)(iVar2 + 0x1c);
    }
  }
  return 0xffffffff;
}
