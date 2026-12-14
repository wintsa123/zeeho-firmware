// 功能：实现 registeredTimers：处理相关业务逻辑；调用 QEventDispatcherUNIX::registeredTimers、QMessageLogger::warning、QTimerInfoList::registeredTimers，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：registeredTimers
// 地址：0x415b8afe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::registeredTimers(QObject*) const */

QObject * QEventDispatcherUNIX::registeredTimers(QObject *param_1)

{
  int in_r2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (in_r2 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x78;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventdispatcher_unix.cpp"
    ;
    local_18 =
    "virtual QList<QAbstractEventDispatcher::TimerInfo> QEventDispatcherUNIX::registeredTimers(QObject*) const"
    ;
    local_14 = "default";
    QMessageLogger::warning(local_24,"QEventDispatcherUNIX:registeredTimers: invalid argument");
    *(undefined1 **)param_1 = QListData::shared_null;
  }
  else {
    QTimerInfoList::registeredTimers(param_1);
  }
  return param_1;
}
