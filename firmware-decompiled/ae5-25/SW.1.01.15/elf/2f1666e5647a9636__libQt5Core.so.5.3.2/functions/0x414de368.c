// 功能：实现 connectOutputInterface：初始化、分配或创建对象并建立所需关联；调用 QFutureWatcherBase::connectOutputInterface、FUN_414de02c、FUN_414de048、FUN_414de084、QEvent::QEvent，操作全局量 DAT_41782b98，根据条件分支处理，包含循环遍历。
// 名称：connectOutputInterface
// 地址：0x414de368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::connectOutputInterface() */

void __thiscall QFutureWatcherBase::connectOutputInterface(QFutureWatcherBase *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_50 [4];
  ResultIteratorBase aRStack_4c [8];
  undefined *local_44 [3];
  undefined4 local_38;
  int iStack_34;
  int local_30;
  undefined1 *local_2c;

  iVar3 = (**(code **)(*(int *)this + 0x34))();
  piVar4 = *(int **)(this + 4);
  iVar3 = *(int *)(iVar3 + 4);
  if (piVar4 != (int *)0x0) {
    piVar4 = piVar4 + 0x10;
  }
  FUN_414de02c(auStack_50,iVar3 + 8);
  if ((*(uint *)(iVar3 + 0x20) & 2) != 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)local_44,0,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
    uVar8 = *(undefined4 *)(iVar3 + 0x18);
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    pcVar5 = *(code **)(*piVar4 + 8);
    QEvent::QEvent((QEvent *)local_44,0xb4);
    local_44[0] = &DAT_41782b98;
    local_38 = 6;
    local_2c = QArrayData::shared_null;
    iStack_34 = uVar8;
    local_30 = uVar6;
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
    iVar7 = *(int *)(iVar3 + 0x14);
    pcVar5 = *(code **)(*piVar4 + 8);
    QEvent::QEvent((QEvent *)local_44,0xb4);
    local_2c = *(undefined1 **)(iVar3 + 100);
    local_44[0] = &DAT_41782b98;
    local_38 = 5;
    local_30 = -1;
    iStack_34 = iVar7;
    FUN_414d5462();
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
  }
  QtPrivate::ResultStoreBase::begin();
  while( true ) {
    QtPrivate::ResultStoreBase::end();
    iVar7 = QtPrivate::ResultIteratorBase::operator!=(aRStack_4c,(ResultIteratorBase *)local_44);
    if (iVar7 == 0) break;
    iVar7 = QtPrivate::ResultIteratorBase::resultIndex(aRStack_4c);
    iVar1 = QtPrivate::ResultIteratorBase::batchSize(aRStack_4c);
    pcVar5 = *(code **)(*piVar4 + 8);
    QEvent::QEvent((QEvent *)local_44,0xb4);
    local_44[0] = &DAT_41782b98;
    local_38 = 7;
    local_2c = QArrayData::shared_null;
    iStack_34 = iVar7;
    local_30 = iVar7 + iVar1;
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
    QtPrivate::ResultIteratorBase::batchedAdvance(aRStack_4c);
  }
  if (*(int *)(iVar3 + 0x20) << 0x1b < 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)local_44,3,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
  }
  if (*(int *)(iVar3 + 0x20) << 0x1c < 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)local_44,2,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
  }
  if (*(int *)(iVar3 + 0x20) << 0x1d < 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)local_44,1,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)local_44);
    FUN_414de084((ResultIteratorBase *)local_44);
  }
  if (**(uint **)(iVar3 + 0x10) < 2) {
    piVar2 = (int *)QListData::append((QListData *)(iVar3 + 0x10));
    *piVar2 = (int)piVar4;
  }
  else {
    piVar2 = (int *)FUN_414de0d4((QListData *)(iVar3 + 0x10),0x7fffffff,1);
    *piVar2 = (int)piVar4;
  }
  FUN_414dd1d8(auStack_50);
  return;
}
