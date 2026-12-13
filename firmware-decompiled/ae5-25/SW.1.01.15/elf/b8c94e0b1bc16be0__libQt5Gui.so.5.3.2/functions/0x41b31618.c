// 功能：功能未能确认；函数体调用了 FUN_41b311ee、FUN_41b1729a。
// 名称：FUN_41b31618
// 地址：0x41b31618
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b31618(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 4) + 4) <= iVar4) {
      return 1;
    }
    uVar1 = FUN_41b311ee(*(int *)(param_1 + 4),iVar4);
    iVar3 = FUN_41b1729a(uVar1);
    if ((iVar3 == 0) || (sVar2 = FUN_41b311ee(*(undefined4 *)(param_1 + 4),iVar4), sVar2 == 0x2028))
    break;
    iVar4 = iVar4 + 1;
  }
  return 0;
}
