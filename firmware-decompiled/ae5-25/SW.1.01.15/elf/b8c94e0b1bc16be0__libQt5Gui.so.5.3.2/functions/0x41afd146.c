// 功能：功能未能确认；可见对 QPixmapCache::Key::Key 的调用。
// 名称：FUN_41afd146
// 地址：0x41afd146
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

Key * FUN_41afd146(Key *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41afd0ec(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    if (*param_2 != *piVar1) {
      QPixmapCache::Key::Key(param_1,(Key *)(*piVar1 + 0xc));
      return param_1;
    }
  }
  QPixmapCache::Key::Key(param_1);
  return param_1;
}
