// 功能：功能未能确认；函数体调用了 FUN_41ae3fb8。
// 名称：overrideCursor
// 地址：0x41adffe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::overrideCursor() */

undefined4 QGuiApplication::overrideCursor(void)

{
  undefined4 uVar1;
  undefined4 *in_r1;
  int iVar2;
  undefined4 *local_c [2];

  iVar2 = *(int *)(*(int *)(QCoreApplication::self + 4) + 100);
  if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 8)) {
    uVar1 = 0;
  }
  else {
    local_c[0] = in_r1;
    FUN_41ae3fb8(local_c,*(int *)(QCoreApplication::self + 4) + 100);
    uVar1 = *local_c[0];
  }
  return uVar1;
}
