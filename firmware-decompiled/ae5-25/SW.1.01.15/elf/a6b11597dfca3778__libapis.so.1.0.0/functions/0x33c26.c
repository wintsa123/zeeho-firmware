// 功能：QList<QString>::detach()：当共享计数大于 1 时执行 detach_helper 逻辑重新分配并复制元素引用。
// 名称：detach
// 地址：0x33c26
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::detach() */

void __thiscall QList<QString>::detach(QList<QString> *this)

{
  RefCount *this_00;
  RefCount *this_01;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (**(uint **)this < 2) {
    return;
  }
  iVar3 = *(int *)this;
  iVar2 = *(int *)(iVar3 + 8);
  this_00 = (RefCount *)QListData::detach((int)this);
  iVar1 = *(int *)this;
  puVar4 = (undefined4 *)(iVar3 + iVar2 * 4 + 0xc);
  iVar2 = *(int *)(iVar1 + 0xc);
  for (puVar5 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (undefined4 *)(iVar1 + 0x10 + iVar2 * 4) != puVar5; puVar5 = puVar5 + 1) {
    puVar4 = puVar4 + 1;
    this_01 = (RefCount *)*puVar4;
    *puVar5 = this_01;
    QtPrivate::RefCount::ref(this_01);
  }
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_00033a20(this_00);
    return;
  }
  return;
}
