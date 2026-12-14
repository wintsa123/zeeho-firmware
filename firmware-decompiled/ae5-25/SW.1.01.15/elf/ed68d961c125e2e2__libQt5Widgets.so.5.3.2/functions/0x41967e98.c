// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41973a58、QObjectPrivate::signalIndex、QMetaObject::indexOfSlot、QListData::append，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41967e98
// 地址：0x41967e98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41967e98(char *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  code *pcVar5;
  QGraphicsScene *this;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  this = *(QGraphicsScene **)(param_1 + 4);
  pvVar1 = operator_new(8);
  FUN_41973a58(pvVar1,this);
  *(void **)(param_1 + 0x50) = pvVar1;
  uVar2 = QObjectPrivate::signalIndex(param_1,(QMetaObject **)0x419b9747);
  pcVar5 = (code *)**(undefined4 **)this;
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  pcVar3 = (char *)(*pcVar5)(this);
  uVar2 = QMetaObject::indexOfSlot(pcVar3);
  pcVar5 = (code *)**(undefined4 **)this;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  pcVar3 = (char *)(*pcVar5)(this);
  uVar2 = QMetaObject::indexOfSlot(pcVar3);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  if (**(uint **)(*(int *)(QCoreApplication::self + 4) + 0x8c) < 2) {
    puVar4 = (undefined4 *)QListData::append();
    *puVar4 = this;
  }
  else {
    puVar4 = (undefined4 *)FUN_4197092c(*(int *)(QCoreApplication::self + 4) + 0x8c,0x7fffffff,1);
    *puVar4 = this;
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  QGraphicsScene::update(this,(QRectF *)&local_28);
  return;
}
