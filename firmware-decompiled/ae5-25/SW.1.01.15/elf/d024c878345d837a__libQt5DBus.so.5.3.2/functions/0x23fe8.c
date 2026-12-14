// 功能：实现 disconnectNotify：清理、释放相关资源或注销对象；调用 QDBusConnectionInterface::disconnectNotify、DataMemoryBarrier、__cxa_guard_acquire、QMetaMethod::fromSignalImpl、__cxa_guard_release，操作全局量 DAT_00059068、DAT_0005906c，根据条件分支处理，返回处理结果。
// 名称：disconnectNotify
// 地址：0x23fe8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::disconnectNotify(QMetaMethod const&) */

void __thiscall
QDBusConnectionInterface::disconnectNotify(QDBusConnectionInterface *this,QMetaMethod *param_1)

{
  int iVar1;
  QMetaMethod *pQVar2;

  DataMemoryBarrier(0x1b);
  if (((DAT_00059068 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059068), iVar1 != 0)) {
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_0005906c,&staticMetaObject);
    __cxa_guard_release(&DAT_00059068);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_00059074 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059074), iVar1 != 0)) {
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059078,&staticMetaObject);
    __cxa_guard_release(&DAT_00059074);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_00059080 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059080), iVar1 != 0)) {
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059084,&staticMetaObject);
    __cxa_guard_release(&DAT_00059080);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_0005908c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0005908c), iVar1 != 0)) {
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059090,&staticMetaObject);
    __cxa_guard_release(&DAT_0005908c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_00059098 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059098), iVar1 != 0)) {
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_0005909c,&staticMetaObject);
    __cxa_guard_release(&DAT_00059098);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_000590a4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000590a4), iVar1 != 0)) {
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_000590a8,&staticMetaObject);
    __cxa_guard_release(&DAT_000590a4);
  }
  iVar1 = FUN_0002424c(param_1,&DAT_0005906c);
  if (iVar1 == 0) {
    iVar1 = FUN_0002424c(param_1,&DAT_00059078);
    if (iVar1 == 0) {
      iVar1 = FUN_0002424c(param_1,&DAT_00059084);
      if (iVar1 == 0) {
        return;
      }
      pQVar2 = (QMetaMethod *)&DAT_000590a8;
    }
    else {
      pQVar2 = (QMetaMethod *)&DAT_0005909c;
    }
  }
  else {
    pQVar2 = (QMetaMethod *)&DAT_00059090;
  }
  QDBusAbstractInterface::disconnectNotify((QDBusAbstractInterface *)this,pQVar2);
  return;
}
