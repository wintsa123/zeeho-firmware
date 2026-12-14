// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、QObject::qt_metacast，使用字符串 "QToolBarLayout"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4199592a
// 地址：0x4199592a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_4199592a(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QToolBarLayout");
    if (iVar2 != 0) {
      pcVar1 = (char *)0x0;
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(param_2,"QLayout");
        if (iVar2 == 0) {
          pcVar1 = param_1;
        }
        else {
          iVar2 = strcmp(param_2,"QLayoutItem");
          if (iVar2 != 0) {
            pcVar1 = (char *)QObject::qt_metacast(param_1);
            return pcVar1;
          }
          pcVar1 = param_1 + 8;
        }
      }
      return pcVar1;
    }
    pcVar1 = param_1;
  }
  return pcVar1;
}
