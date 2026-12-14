// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::unlock、QMutex::lock、dbus_pending_call_block、FUN_0002ab4c、dbus_pending_call_unref，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024d52
// 地址：0x24d52
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024d52(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_24;
  int iStack_20;
  undefined4 local_1c;

  local_24 = param_2;
  iStack_20 = param_3;
  local_1c = param_4;
  if (*(char *)(param_2 + 0x38) == '\0') {
    *(undefined1 *)(param_2 + 0x38) = 1;
    QMutex::unlock();
    iStack_20 = param_1 + 0x3c;
    local_1c = 0x1c;
    local_24 = param_1;
    QMutex::lock();
    dbus_pending_call_block(*(undefined4 *)(param_2 + 0x2c));
    FUN_0002ab4c(&local_24);
    QMutex::lock();
    if (*(int *)(param_2 + 0x2c) != 0) {
      dbus_pending_call_unref();
      *(undefined4 *)(param_2 + 0x2c) = 0;
    }
    QWaitCondition::wakeAll();
  }
  else {
    QWaitCondition::wait((QMutex *)(param_2 + 0x20),param_2 + 0x1c);
  }
  return;
}
