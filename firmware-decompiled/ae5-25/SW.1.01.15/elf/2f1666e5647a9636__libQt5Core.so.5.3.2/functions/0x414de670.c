// 功能：实现 event：处理相关业务逻辑；调用 QFutureWatcherBase::event、QObject::event、QFutureInterfaceBase::isPaused、FUN_414de764、QListData::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：event
// 地址：0x414de670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::event(QEvent*) */

int QFutureWatcherBase::event(QEvent *param_1)

{
  QFutureInterfaceBase *this;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QEvent *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1c [2];

  if (*(short *)(in_r1 + 8) != 0xb4) {
    iVar1 = QObject::event((QObject *)param_1,in_r1);
    return iVar1;
  }
  iVar6 = *(int *)(param_1 + 4);
  this = (QFutureInterfaceBase *)(**(code **)(*(int *)param_1 + 0x34))();
  iVar1 = QFutureInterfaceBase::isPaused(this);
  if (iVar1 != 0) {
    uVar2 = FUN_414de764();
    if (**(uint **)(iVar6 + 0x44) < 2) {
      puVar3 = (undefined4 *)QListData::append((QListData *)(iVar6 + 0x44));
      *puVar3 = uVar2;
      return iVar1;
    }
    puVar3 = (undefined4 *)FUN_414de818((QListData *)(iVar6 + 0x44),0x7fffffff,1);
    *puVar3 = uVar2;
    return iVar1;
  }
  if ((*(int *)(in_r1 + 0xc) == 4) &&
     (*(int *)(*(int *)(iVar6 + 0x44) + 0xc) != *(int *)(*(int *)(iVar6 + 0x44) + 8))) {
    FUN_414de382(iVar6);
    iVar1 = 0;
    while( true ) {
      iVar5 = *(int *)(iVar6 + 0x44);
      if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar1) break;
      iVar4 = *(int *)(iVar5 + 8) + iVar1;
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + iVar4 * 4;
      FUN_414de382(iVar6,*(undefined4 *)(iVar5 + 0x10),iVar4,iVar5,param_1);
    }
    FUN_414de738(iVar6 + 0x44);
    local_1c[0] = *(undefined4 *)(iVar6 + 0x44);
    *(undefined1 **)(iVar6 + 0x44) = QListData::shared_null;
    FUN_414de7b8(local_1c);
  }
  else {
    FUN_414de382(iVar6);
  }
  return 1;
}
