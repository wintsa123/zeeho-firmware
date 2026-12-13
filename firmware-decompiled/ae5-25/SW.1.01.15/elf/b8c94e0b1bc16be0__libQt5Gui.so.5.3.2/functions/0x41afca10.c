// 功能：功能未能确认；函数体调用了 FUN_41afc648、FUN_41afd4f4。
// 名称：remove
// 地址：0x41afca10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::remove(QPixmapCache::Key const&) */

void QPixmapCache::remove(Key *param_1)

{
  int iVar1;

  if ((*(char **)param_1 == (char *)0x0) || (**(char **)param_1 == '\0')) {
    return;
  }
  iVar1 = FUN_41afc648();
  FUN_41afd4f4(iVar1 + 8,param_1);
  return;
}
