// 功能：功能未能确认；可见对 strcmp、QThread::qt_metacast 的调用。
// 名称：FUN_419963b0
// 地址：0x419963b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_419963b0(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QFileInfoGatherer");
    if (iVar2 != 0) {
      pcVar1 = (char *)QThread::qt_metacast(param_1);
      return pcVar1;
    }
    pcVar1 = param_1;
  }
  return pcVar1;
}
