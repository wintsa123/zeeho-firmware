// 功能：功能未能确认。
// 名称：xmlTextReaderCurrentNode
// 地址：0xaa0f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderCurrentNode(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x44), iVar1 != 0)) {
    return iVar1;
  }
  return *(int *)(param_1 + 0x40);
}
