// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaMethod::fromSignalImpl 的调用。
// 名称：connectNotify
// 地址：0x414de4a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::connectNotify(QMetaMethod const&) */

void QFutureWatcherBase::connectNotify(QMetaMethod *param_1)

{
  int iVar1;
  int *in_r1;
  code *in_r2;
  uint in_r3;
  uint uVar2;
  int iVar3;
  code *local_20;
  uint uStack_1c;

  iVar3 = *(int *)(param_1 + 4);
  uVar2 = (uint)DAT_4178d1d0;
  DataMemoryBarrier(0x1b);
  local_20 = in_r2;
  uStack_1c = in_r3;
  if (((DAT_4178d1d0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d1d0), iVar1 != 0)) {
    local_20 = resultReadyAt;
    uStack_1c = uVar2 & 1;
    QMetaMethod::fromSignalImpl
              ((QMetaMethod *)&DAT_4178d1d4,(QMetaObject *)&staticMetaObject,&local_20);
    __cxa_guard_release(&DAT_4178d1d0);
  }
  if (*in_r1 == DAT_4178d1d4) {
    if (in_r1[1] == DAT_4178d1d8) {
      FUN_414d7b82(iVar3 + 0x50);
    }
  }
  return;
}
