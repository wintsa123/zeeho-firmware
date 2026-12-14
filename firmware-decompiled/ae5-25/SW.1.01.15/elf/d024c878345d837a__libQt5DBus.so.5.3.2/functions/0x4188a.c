// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、QObject::qt_metacast，使用字符串 "QDBusPendingCallWatcherHelper"，根据条件分支处理，返回处理结果。
// 名称：FUN_0004188a
// 地址：0x4188a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_0004188a(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QDBusPendingCallWatcherHelper");
    if (iVar2 != 0) {
      pcVar1 = (char *)QObject::qt_metacast(param_1);
      return pcVar1;
    }
    pcVar1 = param_1;
  }
  return pcVar1;
}
