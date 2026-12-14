// 功能：深拷贝 QMap<QString,QVariant> 节点及其左右子树。
// 名称：copy
// 地址：0x42098e00
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QVariant>::copy(QMapData<QString, QVariant>*) const */

uint * __thiscall
QMapNode<QString,QVariant>::copy(QMapNode<QString,QVariant> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<QString,QVariant>::createNode
                             ((QString *)param_1,this + 0xc,(QMapNode *)(this + 0x10),false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<QString,QVariant> **)(this + 4) == (QMapNode<QString,QVariant> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QVariant> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QVariant> **)(this + 8) == (QMapNode<QString,QVariant> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QVariant> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
