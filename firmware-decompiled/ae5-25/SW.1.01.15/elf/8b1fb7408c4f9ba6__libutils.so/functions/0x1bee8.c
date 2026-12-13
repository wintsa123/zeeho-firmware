// 功能：功能未能确认；可见对 android_atomic_dec、weakref_type::decWeak 的调用。
// 名称：decStrong
// 地址：0x1bee8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::decStrong(void const*) const */

void __thiscall android::RefBase::decStrong(RefBase *this,void *param_1)

{
  int iVar1;
  weakref_type *this_00;

  this_00 = *(weakref_type **)(this + 4);
  iVar1 = android_atomic_dec(this_00);
  if ((iVar1 == 1) &&
     ((**(code **)(**(int **)(this_00 + 8) + 0xc))(*(int **)(this_00 + 8),param_1),
     -1 < *(int *)(this_00 + 0xc) << 0x1f)) {
    (**(code **)(*(int *)this + 4))(this);
  }
  weakref_type::decWeak(this_00,param_1);
  return;
}
