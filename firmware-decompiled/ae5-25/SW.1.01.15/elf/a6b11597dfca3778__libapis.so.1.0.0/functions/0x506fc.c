// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x506fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::operator[](int) */

int __thiscall QList<QString>::operator[](QList<QString> *this,int param_1)

{
  RefCount *this_00;
  RefCount *this_01;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;

  puVar4 = *(uint **)this;
  if (1 < *puVar4) {
    uVar3 = puVar4[2];
    this_00 = (RefCount *)QListData::detach((int)this);
    iVar1 = *(int *)this;
    puVar4 = puVar4 + uVar3 + 3;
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
      FUN_000502ea(this_00);
    }
  }
  return *(int *)this + 0x10 + (param_1 + *(int *)(*(int *)this + 8)) * 4;
}
