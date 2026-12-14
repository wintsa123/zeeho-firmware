// 功能：实现 connectNotify：初始化、分配或创建对象并建立所需关联；调用 QDBusAbstractInterface::connectNotify、DataMemoryBarrier、__cxa_guard_acquire、QMetaMethod::fromSignalImpl、__cxa_guard_release，操作全局量 DAT_00059100、DAT_00059104，根据条件分支处理，读写参数对象字段。
// 名称：connectNotify
// 地址：0x2d8be
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::connectNotify(QMetaMethod const&) */

void __thiscall
QDBusAbstractInterface::connectNotify(QDBusAbstractInterface *this,QMetaMethod *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(char *)(iVar2 + 0x68) != '\0') {
    DataMemoryBarrier(0x1b);
    if (((DAT_00059100 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059100), iVar1 != 0)) {
      QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059104,(void **)&QObject::staticMetaObject);
      __cxa_guard_release(&DAT_00059100);
    }
    if (((*(int *)param_1 != DAT_00059104) || (*(int *)(param_1 + 4) != DAT_00059108)) &&
       (*(int *)(iVar2 + 0x40) != 0)) {
      FUN_0002a3d8(*(int *)(iVar2 + 0x40),iVar2 + 0x44,iVar2 + 0x4c,iVar2 + 0x50,this,param_1);
    }
  }
  return;
}
