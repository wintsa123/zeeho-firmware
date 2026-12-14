// 功能：QMapNode<QString,QMap<QString,QVariant>>::copy：递归复制外层 QMap 节点，createNode 复制 QString key 与内层 QMap 值，复制颜色位并递归复制左右子树、修正父指针。
// 名称：copy
// 地址：0x4212b714
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QMap<QString, QVariant> >::copy(QMapData<QString, QMap<QString, QVariant> >*)
   const */

uint * __thiscall
QMapNode<QString,QMap<QString,QVariant>>::copy
          (QMapNode<QString,QMap<QString,QVariant>> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<QString,QMap<QString,QVariant>>::createNode
                             ((QString *)param_1,(QMap *)(this + 0xc),(QMapNode *)(this + 0x10),
                              false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 4) ==
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 8) ==
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
