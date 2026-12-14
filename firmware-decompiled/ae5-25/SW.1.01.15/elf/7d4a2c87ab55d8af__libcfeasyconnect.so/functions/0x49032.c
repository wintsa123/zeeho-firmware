// 功能：QMapNode<QString,QString>::copy：在目标 QMapData 中创建新节点，引用计数加一复制键值 QString，并递归拷贝左右子树、重建父指针。
// 名称：copy
// 地址：0x49032
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QString>::copy(QMapData<QString, QString>*) const */

uint * __thiscall QMapNode<QString,QString>::copy(QMapNode<QString,QString> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *pRVar2;
  QMapNode<QString,QString> *this_00;
  uint *puVar3;
  uint uVar4;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,false);
  pRVar2 = *(RefCount **)(this + 0xc);
  puVar1[3] = (uint)pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  pRVar2 = *(RefCount **)(this + 0x10);
  puVar1[4] = (uint)pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  this_00 = *(QMapNode<QString,QString> **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar4 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar4 = *puVar1 | 1;
  }
  *puVar1 = uVar4;
  if (this_00 == (QMapNode<QString,QString> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar3 = (uint *)copy(this_00,param_1);
    uVar4 = *puVar3;
    puVar1[1] = (uint)puVar3;
    *puVar3 = uVar4 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QString> **)(this + 8) == (QMapNode<QString,QString> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar3 = (uint *)copy(*(QMapNode<QString,QString> **)(this + 8),param_1);
    uVar4 = *puVar3;
    puVar1[2] = (uint)puVar3;
    *puVar3 = uVar4 & 3 | (uint)puVar1;
  }
  return puVar1;
}
