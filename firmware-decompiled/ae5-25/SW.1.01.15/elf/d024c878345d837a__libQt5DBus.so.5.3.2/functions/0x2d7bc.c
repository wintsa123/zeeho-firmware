// 功能：析构 QDBusServer 对象。
// 名称：~QDBusServer
// 地址：0x2d7bc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::~QDBusServer() */

QDBusServer * __thiscall QDBusServer::~QDBusServer(QDBusServer *this)

{
  QDBusServer *pQVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_r1;
  QDBusServer *in_r2;
  QDBusServer *in_r3;
  uint uVar5;
  QDBusServer *local_28;
  int local_24;
  QDBusServer *local_20;
  QDBusServer *local_1c;

  *(undefined ***)this = &PTR_metaObject_00057d18;
  local_28 = this;
  local_24 = in_r1;
  local_20 = in_r2;
  local_1c = in_r3;
  iVar2 = thunk_FUN_00021e0e();
  if (iVar2 != 0) {
    uVar3 = thunk_FUN_00021e0e();
    uVar5 = 0;
    if (uVar3 != 0) {
      QMutex::lock();
      uVar5 = uVar3 | 1;
    }
    FUN_00024264(&local_28,*(int *)(this + 8) + 0x18);
    local_20 = local_28 + *(int *)(local_28 + 8) * 4 + 0x10;
    local_1c = local_28 + *(int *)(local_28 + 0xc) * 4 + 0x10;
    while( true ) {
      pQVar1 = local_20;
      local_24 = 1;
      iVar2 = 1;
      if (local_20 == local_1c) break;
      do {
        local_24 = iVar2;
        uVar4 = thunk_FUN_00021e0e();
        FUN_00022674(uVar4,pQVar1);
        iVar2 = local_24 + -1;
      } while (local_24 + -1 != 0);
      local_20 = local_20 + 4;
    }
    FUN_00022f88(&local_28);
    local_28 = *(QDBusServer **)(*(int *)(this + 8) + 0x18);
    *(undefined4 **)(*(int *)(this + 8) + 0x18) = &QListData::shared_null;
    FUN_00022f88(&local_28);
    if ((int)(uVar5 << 0x1f) < 0) {
      QMutex::unlock();
    }
  }
  QObject::~QObject((QObject *)this);
  return this;
}
