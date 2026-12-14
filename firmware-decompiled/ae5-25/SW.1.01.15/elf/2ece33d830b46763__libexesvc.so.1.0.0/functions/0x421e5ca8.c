// 功能：QMapNode<QString,QSharedPointer<_DependModuleInfo>>::copy：为映射分离递归复制节点，createNode(0x18) 复制 QString key 引用和 QSharedPointer 值，复制颜色位并递归复制左右子树、修正父指针。
// 名称：copy
// 地址：0x421e5ca8
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<_DependModuleInfo> >::copy(QMapData<QString,
   QSharedPointer<_DependModuleInfo> >*) const */

uint * __thiscall
QMapNode<QString,QSharedPointer<_DependModuleInfo>>::copy
          (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *this_00;
  QMapNode<QString,QSharedPointer<_DependModuleInfo>> *this_01;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  puVar1[3] = (uint)this_00;
  QtPrivate::RefCount::ref(this_00);
  QSharedPointer<_DependModuleInfo>::QSharedPointer
            ((QSharedPointer<_DependModuleInfo> *)(puVar1 + 4),(QSharedPointer *)(this + 0x10));
  this_01 = *(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_01 == (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_01,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 8) ==
      (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 8),
                          param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
