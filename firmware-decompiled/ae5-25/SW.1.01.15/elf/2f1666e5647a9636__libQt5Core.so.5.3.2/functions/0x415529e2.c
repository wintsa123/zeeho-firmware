// 功能：功能未能确认；可见调用方 QDir::setNameFilters。
// 名称：FUN_415529e2
// 地址：0x415529e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415529e2(int param_1)

{
  int iVar1;

  iVar1 = FUN_41573e04(param_1 + 0x20,param_1 + 0x40);
  if (iVar1 == *(int *)(param_1 + 0x1c)) {
    return;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  FUN_415529d8();
  return;
}
