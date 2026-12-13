// 功能：功能未能确认；可见对 strcmp、QObject::qt_metacast 的调用。
// 名称：FUN_41974654
// 地址：0x41974654
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_41974654(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QGraphicsSceneBspTreeIndex");
    if (iVar2 != 0) {
      pcVar1 = (char *)0x0;
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(param_2,"QGraphicsSceneIndex");
        if (iVar2 != 0) {
          pcVar1 = (char *)QObject::qt_metacast(param_1);
          return pcVar1;
        }
        pcVar1 = param_1;
      }
      return pcVar1;
    }
    pcVar1 = param_1;
  }
  return pcVar1;
}
