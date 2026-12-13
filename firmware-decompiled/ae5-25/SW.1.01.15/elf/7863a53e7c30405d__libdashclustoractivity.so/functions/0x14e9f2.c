// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x14e9f2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DeviceListItemData*>::operator[](int) */

int QList<DeviceListItemData*>::operator[](int param_1)

{
  RefCount *this;
  int in_r1;
  uint uVar1;
  uint *puVar2;
  int iVar3;

  puVar2 = *(uint **)param_1;
  if (1 < *puVar2) {
    uVar1 = puVar2[2];
    this = (RefCount *)QListData::detach(param_1);
    iVar3 = *(int *)param_1;
    FUN_0014e40c(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 puVar2 + uVar1 + 4);
    iVar3 = QtPrivate::RefCount::deref(this);
    if (iVar3 == 0) {
      QListData::dispose((Data *)this);
    }
  }
  return *(int *)param_1 + 0x10 + (in_r1 + *(int *)(*(int *)param_1 + 8)) * 4;
}
