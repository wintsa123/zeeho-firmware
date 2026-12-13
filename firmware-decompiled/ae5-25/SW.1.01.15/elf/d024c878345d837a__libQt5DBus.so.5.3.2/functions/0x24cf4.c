// 功能：功能未能确认；可见对 QObject::thread、QThread::currentThread 的调用。
// 名称：FUN_00024cf4
// 地址：0x24cf4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024cf4(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QObject::thread();
  if (iVar1 != 0) {
    iVar1 = QObject::thread();
    iVar2 = QThread::currentThread();
    if (iVar1 != iVar2) {
      QObject::deleteLater();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00024d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}
