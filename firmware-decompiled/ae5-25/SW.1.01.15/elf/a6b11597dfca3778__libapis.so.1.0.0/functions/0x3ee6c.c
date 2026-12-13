// 功能：功能未能确认；可见对 connect、rxMsg 的调用。
// 名称：run
// 地址：0x3ee6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::run() */

void __thiscall CfcpControl::run(CfcpControl *this)

{
  int iVar1;

  while (this[0x10] != (CfcpControl)0x0) {
    iVar1 = connect(this);
    if (-1 < iVar1) {
      rxMsg(this);
    }
    QThread::msleep(100);
  }
  return;
}
