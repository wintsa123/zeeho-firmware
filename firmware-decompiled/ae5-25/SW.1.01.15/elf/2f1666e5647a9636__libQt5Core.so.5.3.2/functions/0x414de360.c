// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414de02c、FUN_414de048、FUN_414de084、QEvent::QEvent、FUN_414d5462，操作全局量 DAT_41782b98，根据条件分支处理，包含循环遍历。
// 名称：FUN_414de360
// 地址：0x414de360
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414de360(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_64 [4];
  ResultIteratorBase aRStack_60 [8];
  undefined *apuStack_58 [3];
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 *puStack_40;

  iVar3 = (**(code **)(*param_1 + 0x34))();
  piVar4 = (int *)param_1[1];
  iVar3 = *(int *)(iVar3 + 4);
  if (piVar4 != (int *)0x0) {
    piVar4 = piVar4 + 0x10;
  }
  FUN_414de02c(auStack_64,iVar3 + 8);
  if ((*(uint *)(iVar3 + 0x20) & 2) != 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)apuStack_58,0,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
    uVar8 = *(undefined4 *)(iVar3 + 0x18);
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    pcVar5 = *(code **)(*piVar4 + 8);
    QEvent::QEvent((QEvent *)apuStack_58,0xb4);
    apuStack_58[0] = &DAT_41782b98;
    uStack_4c = 6;
    puStack_40 = QArrayData::shared_null;
    iStack_48 = uVar8;
    iStack_44 = uVar6;
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
    iVar7 = *(int *)(iVar3 + 0x14);
    pcVar5 = *(code **)(*piVar4 + 8);
    QEvent::QEvent((QEvent *)apuStack_58,0xb4);
    puStack_40 = *(undefined1 **)(iVar3 + 100);
    apuStack_58[0] = &DAT_41782b98;
    uStack_4c = 5;
    iStack_44 = -1;
    iStack_48 = iVar7;
    FUN_414d5462();
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
  }
  QtPrivate::ResultStoreBase::begin();
  while( true ) {
    QtPrivate::ResultStoreBase::end();
    iVar7 = QtPrivate::ResultIteratorBase::operator!=(aRStack_60,(ResultIteratorBase *)apuStack_58);
    if (iVar7 == 0) break;
    iVar7 = QtPrivate::ResultIteratorBase::resultIndex(aRStack_60);
    iVar1 = QtPrivate::ResultIteratorBase::batchSize(aRStack_60);
    pcVar5 = *(code **)(*piVar4 + 8);
    QEvent::QEvent((QEvent *)apuStack_58,0xb4);
    apuStack_58[0] = &DAT_41782b98;
    uStack_4c = 7;
    puStack_40 = QArrayData::shared_null;
    iStack_48 = iVar7;
    iStack_44 = iVar7 + iVar1;
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
    QtPrivate::ResultIteratorBase::batchedAdvance(aRStack_60);
  }
  if (*(int *)(iVar3 + 0x20) << 0x1b < 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)apuStack_58,3,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
  }
  if (*(int *)(iVar3 + 0x20) << 0x1c < 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)apuStack_58,2,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
  }
  if (*(int *)(iVar3 + 0x20) << 0x1d < 0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    FUN_414de048((ResultIteratorBase *)apuStack_58,1,0xffffffff);
    (*pcVar5)(piVar4,(ResultIteratorBase *)apuStack_58);
    FUN_414de084((ResultIteratorBase *)apuStack_58);
  }
  if (**(uint **)(iVar3 + 0x10) < 2) {
    piVar2 = (int *)QListData::append((QListData *)(iVar3 + 0x10));
    *piVar2 = (int)piVar4;
  }
  else {
    piVar2 = (int *)FUN_414de0d4((QListData *)(iVar3 + 0x10),0x7fffffff,1);
    *piVar2 = (int)piVar4;
  }
  FUN_414dd1d8(auStack_64);
  return;
}
