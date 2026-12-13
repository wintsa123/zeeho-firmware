// 功能：CfcpControl：停止 CFCP。
// 名称：stopCFCP
// 地址：0x3d6e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::stopCFCP() */

void __thiscall CfcpControl::stopCFCP(CfcpControl *this)

{
  QMutex::lock();
  if (0 < *(int *)(this + 0xc)) {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  }
  if ((*(int *)(this + 0xc) == 0) && (this[0x10] != (CfcpControl)0x0)) {
    this[0x10] = (CfcpControl)0x0;
    QThread::wait((ulong)this);
    if (*(int *)(this + 8) != -1) {
      close(*(int *)(this + 8));
      *(undefined4 *)(this + 8) = 0xffffffff;
    }
  }
  QMutex::unlock();
  return;
}
