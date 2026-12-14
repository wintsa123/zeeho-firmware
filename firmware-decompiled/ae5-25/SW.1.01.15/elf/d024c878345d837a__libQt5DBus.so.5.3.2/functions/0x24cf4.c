// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::thread、QThread::currentThread、QObject::deleteLater，根据条件分支处理，读写参数对象字段。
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
