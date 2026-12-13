// 功能：功能未能确认；可见对 QCoreApplication::testAttribute、QGuiApplication::devicePixelRatio 的调用。
// 名称：FUN_41affe4c
// 地址：0x41affe4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41affe4c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QCoreApplication::testAttribute(0xd);
  if (iVar2 == 0) {
    return 0x3f800000;
  }
  if ((param_1 == 0) || (piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x4c), piVar1 == (int *)0x0)) {
    uVar3 = QGuiApplication::devicePixelRatio();
    return uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar1 + 0x6c))();
  return uVar3;
}
