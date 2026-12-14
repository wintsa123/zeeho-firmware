// 功能：实现 disconnectNotify：清理、释放相关资源或注销对象；调用 QBuffer::disconnectNotify、DataMemoryBarrier、__cxa_guard_acquire、QMetaMethod::fromSignalImpl、__cxa_guard_release，操作全局量 DAT_4178d61c、DAT_4178d620，根据条件分支处理，读写参数对象字段。
// 名称：disconnectNotify
// 地址：0x4154f078
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::disconnectNotify(QMetaMethod const&) */

void QBuffer::disconnectNotify(QMetaMethod *param_1)

{
  int iVar1;
  int *in_r1;
  code *in_r2;
  int iVar2;
  uint in_r3;
  uint uVar3;
  code *local_20;
  uint uStack_1c;

  if (*in_r1 == 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = 0;
  }
  else {
    uVar3 = (uint)DAT_4178d61c;
    DataMemoryBarrier(0x1b);
    local_20 = in_r2;
    uStack_1c = in_r3;
    if (((DAT_4178d61c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d61c), iVar1 != 0)) {
      local_20 = QIODevice::readyRead;
      uStack_1c = uVar3 & 1;
      QMetaMethod::fromSignalImpl
                ((QMetaMethod *)&DAT_4178d620,(QMetaObject *)&QIODevice::staticMetaObject,&local_20)
      ;
      __cxa_guard_release(&DAT_4178d61c);
    }
    uVar3 = (uint)DAT_4178d628;
    DataMemoryBarrier(0x1b);
    if (((DAT_4178d628 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d628), iVar1 != 0)) {
      local_20 = QIODevice::bytesWritten;
      uStack_1c = uVar3 & 1;
      QMetaMethod::fromSignalImpl
                ((QMetaMethod *)&DAT_4178d62c,(QMetaObject *)&QIODevice::staticMetaObject,&local_20)
      ;
      __cxa_guard_release(&DAT_4178d628);
    }
    if ((*in_r1 != DAT_4178d620) || (in_r1[1] != DAT_4178d624)) {
      if (*in_r1 != DAT_4178d62c) {
        return;
      }
      if (in_r1[1] != DAT_4178d630) {
        return;
      }
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(iVar2 + 0x90) + -1;
  }
  *(int *)(iVar2 + 0x90) = iVar1;
  return;
}
