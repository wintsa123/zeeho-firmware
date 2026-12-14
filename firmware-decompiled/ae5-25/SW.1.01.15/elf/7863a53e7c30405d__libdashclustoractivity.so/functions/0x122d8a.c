// 功能：QMapNode<QString,QList<BtPhoneHistoryRecord>>::copy：经 QMapData::createNode 复制键 QString 与值 QList（构造时递增共享引用），保留红黑位并递归复制左右子树、回填父指针。
// 名称：copy
// 地址：0x122d8a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QList<BtPhoneHistoryRecord> >::copy(QMapData<QString,
   QList<BtPhoneHistoryRecord> >*) const */

uint * __thiscall
QMapNode<QString,QList<BtPhoneHistoryRecord>>::copy
          (QMapNode<QString,QList<BtPhoneHistoryRecord>> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<QString,QList<BtPhoneHistoryRecord>>::createNode
                             ((QString *)param_1,(QList *)(this + 0xc),(QMapNode *)(this + 0x10),
                              false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 4) ==
      (QMapNode<QString,QList<BtPhoneHistoryRecord>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 8) ==
      (QMapNode<QString,QList<BtPhoneHistoryRecord>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
