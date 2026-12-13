// 功能：功能未能确认；函数体调用了 FUN_41afc648、FUN_41afc7c8。
// 名称：find
// 地址：0x41afc816
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::find(QString const&) */

void QPixmapCache::find(QString *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41afc648();
  FUN_41afc7c8(uVar1,param_1);
  return;
}
