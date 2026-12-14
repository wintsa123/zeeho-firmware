// 功能：实现 atEnd：处理相关业务逻辑；调用 QProcess::atEnd、QIODevice::atEnd、QIODevice::isOpen、FUN_4155c8c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：atEnd
// 地址：0x4155c40c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::atEnd() const */

int __thiscall QProcess::atEnd(QProcess *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x80) == 1) {
    iVar3 = iVar3 + 0x114;
  }
  else {
    iVar3 = iVar3 + 0xe4;
  }
  iVar1 = QIODevice::atEnd((QIODevice *)this);
  if ((iVar1 == 0) || (iVar2 = QIODevice::isOpen((QIODevice *)this), iVar2 == 0)) {
    return iVar1;
  }
  iVar3 = FUN_4155c8c2(iVar3);
  return iVar3;
}
