// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::sender、QMetaObject::cast、QAbstractAnimation::loopCount、FUN_414d9828、FUN_414d97d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d91da
// 地址：0x414d91da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d91da(int param_1)

{
  QObject *pQVar1;
  QAbstractAnimation *this;
  int iVar2;
  Node *pNVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  QAbstractAnimation *this_00;

  this_00 = *(QAbstractAnimation **)(param_1 + 4);
  pQVar1 = (QObject *)QObject::sender();
  this = (QAbstractAnimation *)
         QMetaObject::cast((QMetaObject *)&QAbstractAnimation::staticMetaObject,pQVar1);
  iVar2 = (**(code **)(*(int *)this + 0x30))();
  if ((iVar2 == -1) || (iVar2 = QAbstractAnimation::loopCount(this), iVar2 < 0)) {
    iVar2 = 0;
    for (pNVar3 = (Node *)FUN_414d9828(param_1 + 100); FUN_414d97d8(param_1 + 100),
        pNVar3 != *(Node **)(param_1 + 100); pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
      if (*(QAbstractAnimation **)(pNVar3 + 8) == this) {
        uVar4 = QAbstractAnimation::currentTime(this);
        *(undefined4 *)(pNVar3 + 0xc) = uVar4;
      }
      if (*(int *)(pNVar3 + 0xc) == -1) {
        iVar2 = iVar2 + 1;
      }
    }
    if (iVar2 != 0) {
      return;
    }
  }
  iVar7 = 0;
  iVar2 = 0;
  while (iVar5 = FUN_414d8e6e(param_1 + 0x60), iVar7 < iVar5) {
    puVar6 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar7);
    iVar7 = iVar7 + 1;
    iVar5 = QAbstractAnimation::totalDuration((QAbstractAnimation *)*puVar6);
    if (iVar2 < iVar5) {
      iVar2 = iVar5;
    }
  }
  if (*(int *)(param_1 + 0x4c) < iVar2) {
    return;
  }
  QAbstractAnimation::stop(this_00);
  return;
}
