// 功能：QList：移除 At。
// 名称：removeAt
// 地址：0x15185a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::removeAt(int) */

void __thiscall QList<_BTAddr>::removeAt(QList<_BTAddr> *this,int param_1)

{
  void *pvVar1;

  if ((param_1 < 0) || (*(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) <= param_1)) {
    return;
  }
  detach(this);
  pvVar1 = *(void **)(*(int *)this + (*(int *)(*(int *)this + 8) + param_1) * 4 + 0x10);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,6);
  }
  QListData::remove((int)this);
  return;
}
