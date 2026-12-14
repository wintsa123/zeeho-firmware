// 功能：QMap 节点深拷贝：新建 0x18 字节节点，复制 QString 键（增引用）与 QSharedPointer 值，保留红黑标志位并递归复制左右子树、回填父指针。
// 名称：copy
// 地址：0x116766
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<OperatorWidget> >::copy(QMapData<QString,
   QSharedPointer<OperatorWidget> >*) const */

uint * __thiscall
QMapNode<QString,QSharedPointer<OperatorWidget>>::copy
          (QMapNode<QString,QSharedPointer<OperatorWidget>> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *this_00;
  QMapNode<QString,QSharedPointer<OperatorWidget>> *this_01;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  puVar1[3] = (uint)this_00;
  QtPrivate::RefCount::ref(this_00);
  QSharedPointer<OperatorWidget>::QSharedPointer
            ((QSharedPointer<OperatorWidget> *)(puVar1 + 4),this + 0x10);
  this_01 = *(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_01 == (QMapNode<QString,QSharedPointer<OperatorWidget>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_01,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 8) ==
      (QMapNode<QString,QSharedPointer<OperatorWidget>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
