// 功能：功能未能确认；可见对 android_atomic_release_cas 的调用。
// 名称：attemptIncWeak
// 地址：0x1bfb0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::attemptIncWeak(void const*) */

bool android::RefBase::weakref_type::attemptIncWeak(void *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)((int)param_1 + 4);
  while ((0 < iVar2 &&
         (iVar1 = android_atomic_release_cas(iVar2,iVar2 + 1,(int *)((int)param_1 + 4)), iVar1 != 0)
         )) {
    iVar2 = *(int *)((int)param_1 + 4);
  }
  return 0 < iVar2;
}
