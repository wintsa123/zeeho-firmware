// 功能：构造 configListItem 对象。
// 名称：configListItem
// 地址：0x119c32
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* configListItem::configListItem(configListItem const&) */

configListItem * __thiscall
configListItem::configListItem(configListItem *this,configListItem *param_1)

{
  RefCount *pRVar1;
  int iVar2;

  *(undefined4 *)this = *(undefined4 *)param_1;
  pRVar1 = *(RefCount **)(param_1 + 4);
  *(RefCount **)(this + 4) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 8);
  *(RefCount **)(this + 8) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0xc);
  *(RefCount **)(this + 0xc) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x10);
  *(RefCount **)(this + 0x10) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x14);
  *(RefCount **)(this + 0x14) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x18);
  *(RefCount **)(this + 0x18) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  this[0x20] = param_1[0x20];
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x28);
  *(int *)(this + 0x28) = iVar2;
  if (iVar2 != 0) {
    FUN_00119c1c(this + 0x28);
  }
  return this;
}
