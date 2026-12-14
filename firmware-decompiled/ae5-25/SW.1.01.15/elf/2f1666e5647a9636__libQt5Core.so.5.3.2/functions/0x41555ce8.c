// 功能：实现 unmap：处理相关业务逻辑；调用 QFileDevice::unmap、QMetaObject::tr、FUN_414d7bdc、unsetError、QAbstractFileEngine::unmap，根据条件分支处理，返回处理结果。
// 名称：unmap
// 地址：0x41555ce8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::unmap(unsigned char*) */

int __thiscall QFileDevice::unmap(QFileDevice *this,uchar *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QString aQStack_1c [8];

  piVar3 = *(int **)(this + 4);
  iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(*(int *)piVar3[0x20] + 0x8c))((int *)piVar3[0x20],3), iVar1 == 0)) {
    QMetaObject::tr((char *)aQStack_1c,(char *)&staticMetaObject,0x4167d1b7);
    piVar3[0x2b] = 0xd;
    QString::operator=((QString *)(piVar3 + 0x11),aQStack_1c);
    iVar1 = 0;
    FUN_414d7bdc(aQStack_1c);
  }
  else {
    unsetError();
    iVar1 = QAbstractFileEngine::unmap((QAbstractFileEngine *)piVar3[0x20],param_1);
    if (iVar1 == 0) {
      iVar2 = QAbstractFileEngine::error((QAbstractFileEngine *)piVar3[0x20]);
      QAbstractFileEngine::errorString();
      piVar3[0x2b] = iVar2;
      QString::operator=((QString *)(piVar3 + 0x11),aQStack_1c);
      FUN_414d7bdc(aQStack_1c);
    }
  }
  return iVar1;
}
