// 功能：功能未能确认。
// 名称：xmlTextReaderMoveToFirstAttribute
// 地址：0x901ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToFirstAttribute(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x40), iVar2 == 0)) {
    return 0xffffffff;
  }
  if ((*(int *)(iVar2 + 4) == 1) &&
     ((iVar1 = *(int *)(iVar2 + 0x30), iVar1 != 0 || (iVar1 = *(int *)(iVar2 + 0x2c), iVar1 != 0))))
  {
    *(int *)(param_1 + 0x44) = iVar1;
    return 1;
  }
  return 0;
}
