// 功能：功能未能确认；可见对 QMapDataBase::createNode、QtPrivate::RefCount::ref 的调用。
// 名称：copy
// 地址：0x41e9d6b0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, SpHomeIcon*>::copy(QMapData<QString, SpHomeIcon*>*) const */

uint * __thiscall
QMapNode<QString,SpHomeIcon*>::copy(QMapNode<QString,SpHomeIcon*> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *this_00;
  QMapNode<QString,SpHomeIcon*> *this_01;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  puVar1[3] = (uint)this_00;
  QtPrivate::RefCount::ref(this_00);
  this_01 = *(QMapNode<QString,SpHomeIcon*> **)(this + 4);
  puVar1[4] = *(uint *)(this + 0x10);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_01 == (QMapNode<QString,SpHomeIcon*> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_01,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,SpHomeIcon*> **)(this + 8) == (QMapNode<QString,SpHomeIcon*> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,SpHomeIcon*> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
