// 功能：功能未能确认；可见对 QPixmapCache::Key::Key 的调用。
// 名称：FUN_41afc75e
// 地址：0x41afc75e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

Key * FUN_41afc75e(Key *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == *(int *)(param_2 + 0x28)) {
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = iVar1 << 1;
    }
    FUN_41afc6ac(param_2,iVar1);
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + iVar2 * 4);
  QPixmapCache::Key::Key(param_1);
  iVar1 = FUN_41afc742(param_1);
  *(int *)(iVar1 + 4) = iVar2 + 1;
  return param_1;
}
