// 功能：功能未能确认；可见对 incWeak、android_atomic_inc 的调用。
// 名称：attemptIncStrong
// 地址：0x1bf1e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::attemptIncStrong(void const*) */

undefined4 __thiscall
android::RefBase::weakref_type::attemptIncStrong(weakref_type *this,void *param_1)

{
  int iVar1;
  int iVar2;

  incWeak(this);
  do {
    iVar2 = *(int *)this;
    if ((iVar2 < 1) || (iVar2 == 0x10000000)) {
      if (-1 < *(int *)(this + 0xc) << 0x1f) goto LAB_0001bf62;
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),1,param_1);
      if (iVar2 == 0) goto LAB_0001bf66;
      iVar2 = android_atomic_inc(this);
      goto LAB_0001bf9a;
    }
    iVar2 = android_atomic_release_cas(iVar2,iVar2 + 1,this);
  } while (iVar2 != 0);
LAB_0001bf42:
  do {
    iVar2 = *(int *)this;
    if (iVar2 < 0x10000000) {
      return 1;
    }
    iVar2 = android_atomic_release_cas(iVar2,iVar2 + -0x10000000,this);
  } while (iVar2 != 0);
  return 1;
LAB_0001bf62:
  if (iVar2 < 1) {
LAB_0001bf66:
    decWeak(this,param_1);
    return 0;
  }
  iVar1 = android_atomic_release_cas(iVar2,iVar2 + 1,this);
  if (iVar1 == 0) goto LAB_0001bf9a;
  iVar2 = *(int *)this;
  goto LAB_0001bf62;
LAB_0001bf9a:
  if (iVar2 - 1U < 0xfffffff) {
    (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),param_1);
  }
  goto LAB_0001bf42;
}
