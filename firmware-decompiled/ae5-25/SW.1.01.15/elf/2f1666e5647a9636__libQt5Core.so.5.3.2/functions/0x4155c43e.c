// 功能：实现 bytesAvailable：处理相关业务逻辑；调用 QProcess::bytesAvailable、QIODevice::bytesAvailable，根据条件分支处理，读写参数对象字段，返回处理结果。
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
