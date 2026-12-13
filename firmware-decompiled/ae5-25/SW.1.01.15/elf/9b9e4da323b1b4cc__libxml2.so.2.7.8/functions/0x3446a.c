// 功能：功能未能确认；可见对 xmlParserInputShrink、xmlParserInputGrow 的调用。
// 名称：FUN_0003446a
// 地址：0x3446a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0003446a(int param_1)

{
  int iVar1;

  xmlParserInputShrink(*(undefined4 *)(param_1 + 0x24));
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar1 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar1 < 1)) {
    xmlPopInput(param_1);
    return;
  }
  return;
}
