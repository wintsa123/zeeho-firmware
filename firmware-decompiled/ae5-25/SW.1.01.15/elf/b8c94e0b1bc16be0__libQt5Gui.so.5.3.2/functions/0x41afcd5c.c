// 功能：功能未能确认；可见对 strcmp、QObject::qt_metacast 的调用。
// 名称：FUN_41afcd5c
// 地址：0x41afcd5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_41afcd5c(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QPMCache");
    if (iVar2 == 0) {
      pcVar1 = param_1;
    }
    else {
      iVar2 = strcmp(param_2,"QCache<QPixmapCache::Key,QPixmapCacheEntry>");
      if (iVar2 != 0) {
        pcVar1 = (char *)QObject::qt_metacast(param_1);
        return pcVar1;
      }
      pcVar1 = param_1 + 8;
    }
  }
  return pcVar1;
}
