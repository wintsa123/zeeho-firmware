// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// 名称：FUN_41929956
// 地址：0x41929956
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41929956(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_4186e0fe(param_1 + 400);
  bVar2 = param_2 == iVar1;
  if (*(int *)(*(int *)(param_1 + 0x198) + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x198) + 0x14);
    while (iVar1 != *(int *)(param_1 + 0x198) + 8) {
      iVar1 = FUN_4186e0fe(iVar1 + 0x10);
      if (param_2 == iVar1) {
        if (bVar2 == true) {
          return (bool)2;
        }
        bVar2 = true;
      }
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x19c) + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x19c) + 0x14);
    while (iVar1 != *(int *)(param_1 + 0x19c) + 8) {
      iVar1 = FUN_4186e0fe(iVar1 + 0x10);
      if (param_2 == iVar1) {
        if (bVar2 == true) {
          return (bool)2;
        }
        bVar2 = true;
      }
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  return bVar2;
}
