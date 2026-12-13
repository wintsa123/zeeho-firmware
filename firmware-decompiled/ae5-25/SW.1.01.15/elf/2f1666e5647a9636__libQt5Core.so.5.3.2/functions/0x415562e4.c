// 功能：功能未能确认；可见对 QIODevice::isOpen、flush 的调用。
// 名称：close
// 地址：0x415562e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::close() */

void QFileDevice::close(void)

{
  QIODevice *in_r0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QString aQStack_14 [4];

  iVar4 = *(int *)(in_r0 + 4);
  iVar1 = QIODevice::isOpen(in_r0);
  if (iVar1 != 0) {
    iVar1 = flush((QFileDevice *)in_r0);
    QIODevice::close();
    *(undefined1 *)(iVar4 + 0xb0) = 0;
    FUN_415566b8(iVar4 + 0x84);
    iVar2 = (**(code **)(**(int **)(iVar4 + 0x80) + 0xc))();
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        uVar3 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar4 + 0x80));
        QAbstractFileEngine::errorString();
        *(undefined4 *)(iVar4 + 0xac) = uVar3;
        QString::operator=((QString *)(iVar4 + 0x44),aQStack_14);
        FUN_414d7bdc(aQStack_14);
      }
    }
    else if (iVar1 != 0) {
      unsetError();
    }
  }
  return;
}
