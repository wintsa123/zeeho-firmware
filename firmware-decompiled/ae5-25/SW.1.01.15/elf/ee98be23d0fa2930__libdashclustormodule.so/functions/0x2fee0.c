// 功能：QList<QString>::detach_helper_grow：写时分离并把插入区间搬移元素，释放旧数据块后返回新元素首地址。
// 名称：detach_helper_grow
// 地址：0x2fee0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<QString>::detach_helper_grow(int, int) */

int __thiscall QList<QString>::detach_helper_grow(QList<QString> *this,int param_1,int param_2)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  QList<QString> *pQVar4;
  int local_1c;
  int iStack_18;

  iVar3 = *(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4;
  pQVar4 = this;
  local_1c = param_1;
  iStack_18 = param_2;
  this_00 = (RefCount *)QListData::detach_grow((int *)this,(int)&local_1c);
  iVar2 = *(int *)this + 0x10;
  iVar1 = *(int *)(*(int *)this + 8);
  FUN_0002f73c(iVar2 + iVar1 * 4,iVar2 + (local_1c + iVar1) * 4,iVar3,iVar2,pQVar4);
  iVar1 = *(int *)this;
  FUN_0002f73c(iVar1 + 0x10 + (param_2 + local_1c + *(int *)(iVar1 + 8)) * 4,
               iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,iVar3 + local_1c * 4);
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_0002fa72(this_00);
  }
  return *(int *)this + 0x10 + (local_1c + *(int *)(*(int *)this + 8)) * 4;
}
