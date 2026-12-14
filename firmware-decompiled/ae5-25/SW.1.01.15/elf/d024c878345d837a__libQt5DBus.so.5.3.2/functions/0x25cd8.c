// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_watch_get_flags、dbus_watch_get_unix_fd、QThread::currentThread、QObject::thread、FUN_00025b98，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025cd8
// 地址：0x25cd8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025cd8(undefined4 param_1,QObject *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QEvent *pQVar5;

  uVar1 = dbus_watch_get_flags();
  uVar2 = dbus_watch_get_unix_fd(param_1);
  if (QCoreApplication::self != 0) {
    iVar3 = QThread::currentThread();
    iVar4 = QObject::thread();
    if (iVar3 == iVar4) {
      uVar1 = FUN_00025b98(param_2,param_1,uVar1,uVar2);
      return uVar1;
    }
  }
  pQVar5 = operator_new(0x1c);
  FUN_0002aa94();
  *(undefined4 *)(pQVar5 + 0x18) = 2;
  *(undefined4 *)(pQVar5 + 0xc) = param_1;
  *(undefined4 *)(pQVar5 + 0x10) = uVar2;
  *(undefined4 *)(pQVar5 + 0x14) = uVar1;
  QCoreApplication::postEvent(param_2,pQVar5,0);
  return 1;
}
