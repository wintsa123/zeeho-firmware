// 功能：功能未能确认；函数体调用了 FUN_41b17f96。
// 名称：atSpace
// 地址：0x41b18a42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::atSpace(int) const */

undefined4 QTextEngine::atSpace(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;

  uVar1 = FUN_41b17f96(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x34));
  if (uVar1 == 0xa0) {
LAB_41b18a6a:
    uVar2 = 1;
  }
  else {
    if (uVar1 < 0xa1) {
      if (uVar1 == 9) goto LAB_41b18a6a;
      bVar3 = uVar1 == 0x20;
    }
    else {
      bVar3 = uVar1 == 0x2028;
    }
    if (bVar3) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
