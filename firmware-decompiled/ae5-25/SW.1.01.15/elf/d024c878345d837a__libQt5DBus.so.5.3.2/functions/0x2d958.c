// 功能：实现 disconnectNotify：清理、释放相关资源或注销对象；调用 QDBusAbstractInterface::disconnectNotify、QObject::isSignalConnected、QMetaObject::methodCount、QMetaObject::method、QMetaMethod::methodType，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：disconnectNotify
// 地址：0x2d958
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::disconnectNotify(QMetaMethod const&) */

void __thiscall
QDBusAbstractInterface::disconnectNotify(QDBusAbstractInterface *this,QMetaMethod *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [12];

  iVar4 = *(int *)(this + 4);
  if ((*(char *)(iVar4 + 0x68) != '\0') && (iVar5 = *(int *)(iVar4 + 0x40), iVar5 != 0)) {
    if ((*(int *)param_1 == 0) ||
       (iVar1 = QObject::isSignalConnected((QMetaMethod *)this), iVar1 != 0)) {
      (*(code *)**(undefined4 **)this)(this);
      iVar1 = QMetaObject::methodCount();
      iVar2 = QMetaObject::methodCount();
      for (; iVar1 < iVar2; iVar1 = iVar1 + 1) {
        QMetaObject::method((int)auStack_30);
        iVar3 = QMetaMethod::methodType();
        if ((iVar3 == 1) && (iVar3 = QObject::isSignalConnected((QMetaMethod *)this), iVar3 == 0)) {
          FUN_00026560(iVar5,iVar4 + 0x44,iVar4 + 0x4c,iVar4 + 0x50,this,auStack_30);
        }
      }
    }
    else {
      FUN_00026560(iVar5,iVar4 + 0x44,iVar4 + 0x4c,iVar4 + 0x50,this,param_1);
    }
  }
  return;
}
