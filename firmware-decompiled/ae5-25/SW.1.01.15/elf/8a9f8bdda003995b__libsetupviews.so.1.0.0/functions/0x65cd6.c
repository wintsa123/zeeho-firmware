// 功能：QMap 节点深拷贝：递归复制左右子树，复制 QString 键并增引用，拷贝 QSharedPointer<SetupPage> 值。
// 名称：copy
// 地址：0x65cd6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<SetupPage> >::copy(QMapData<QString, QSharedPointer<SetupPage>
   >*) const */

uint * __thiscall
QMapNode<QString,QSharedPointer<SetupPage>>::copy
          (QMapNode<QString,QSharedPointer<SetupPage>> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *this_00;
  QMapNode<QString,QSharedPointer<SetupPage>> *this_01;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  puVar1[3] = (uint)this_00;
  QtPrivate::RefCount::ref(this_00);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)(puVar1 + 4),(QSharedPointer *)(this + 0x10));
  this_01 = *(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_01 == (QMapNode<QString,QSharedPointer<SetupPage>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_01,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 8) ==
      (QMapNode<QString,QSharedPointer<SetupPage>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
