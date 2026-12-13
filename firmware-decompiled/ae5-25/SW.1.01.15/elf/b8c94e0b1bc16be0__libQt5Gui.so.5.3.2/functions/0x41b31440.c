// 功能：功能未能确认；函数体调用了 FUN_41b311ee、FUN_41b1729a。
// 名称：FUN_41b31440
// 地址：0x41b31440
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b31440(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;

  while( true ) {
    if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
      return;
    }
    uVar1 = FUN_41b311ee(*(undefined4 *)(param_1 + 4));
    iVar3 = FUN_41b1729a(uVar1);
    if (iVar3 == 0) break;
    sVar2 = FUN_41b311ee(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    if (sVar2 == 0x2029) {
      return;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}
