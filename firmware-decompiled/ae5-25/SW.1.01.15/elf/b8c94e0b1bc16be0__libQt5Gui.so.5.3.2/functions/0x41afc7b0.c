// 功能：功能未能确认；可见返回表达式 iVar2 >> 10。
// 名称：totalUsed
// 地址：0x41afc7b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::totalUsed() */

int QPixmapCache::totalUsed(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_41afc648();
  iVar2 = *(int *)(iVar1 + 0x18) + 0x3ff;
  if (iVar2 < 0) {
    iVar2 = *(int *)(iVar1 + 0x18) + 0x7fe;
  }
  return iVar2 >> 10;
}
