// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_41b34120
// 地址：0x41b34120
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b34120(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_14;

  uStack_14 = param_2;
  while (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    uVar1 = FUN_41b311ee(*(undefined4 *)(param_1 + 4));
    if ((uVar1 & 0xffff) == 0x3c) {
      FUN_41b33ee8();
    }
    else if ((uVar1 & 0xffff) == 0x26) {
      iVar2 = FUN_41b34850(param_1);
      FUN_41b31bec(&uStack_14,param_1);
      QString::append((QString *)(iVar2 + 4));
      FUN_41ad6ade(&uStack_14);
    }
    else {
      iVar2 = FUN_41b34850(param_1);
      FUN_41b172be(iVar2 + 4,uVar1);
    }
  }
  return;
}
