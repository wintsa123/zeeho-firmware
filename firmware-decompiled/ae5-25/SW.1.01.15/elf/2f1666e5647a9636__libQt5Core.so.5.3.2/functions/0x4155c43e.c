// 功能：功能未能确认；可见对 QIODevice::bytesAvailable 的调用。
// 名称：bytesAvailable
// 地址：0x4155c43e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::bytesAvailable() const */

longlong __thiscall QProcess::bytesAvailable(QProcess *this)

{
  int iVar1;
  longlong lVar2;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x80) == 1) {
    iVar1 = iVar1 + 0x114;
  }
  else {
    iVar1 = iVar1 + 0xe4;
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  lVar2 = QIODevice::bytesAvailable((QIODevice *)this);
  return lVar2 + iVar1;
}
