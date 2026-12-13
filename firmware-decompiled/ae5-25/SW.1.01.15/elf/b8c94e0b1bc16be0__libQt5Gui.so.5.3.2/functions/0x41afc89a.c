// 功能：QPixmapCache：设置 CacheLimit。
// 名称：setCacheLimit
// 地址：0x41afc89a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::setCacheLimit(int) */

void QPixmapCache::setCacheLimit(int param_1)

{
  int iVar1;

  DAT_41bf8ba0 = param_1;
  iVar1 = FUN_41afc648();
  *(int *)(iVar1 + 0x14) = DAT_41bf8ba0 << 10;
  FUN_41afd4d6();
  return;
}
