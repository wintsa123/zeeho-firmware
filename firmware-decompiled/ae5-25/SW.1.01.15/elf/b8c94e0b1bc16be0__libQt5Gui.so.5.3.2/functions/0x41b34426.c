// 功能：功能未能确认；函数体调用了 FUN_41b311ee。
// 名称：FUN_41b34426
// 地址：0x41b34426
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b34426(int param_1,short param_2,int param_3)

{
  short sVar1;
  bool bVar2;

  if (param_3 + *(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) {
    sVar1 = FUN_41b311ee(*(undefined4 *)(param_1 + 4));
    bVar2 = param_2 == sVar1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
