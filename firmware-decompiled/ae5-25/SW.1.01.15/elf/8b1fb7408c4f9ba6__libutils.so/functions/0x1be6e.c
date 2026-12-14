// 功能：实现 forceIncStrong：处理相关业务逻辑；调用 android::RefBase::forceIncStrong、weakref_type::incWeak、android_atomic_inc、android_atomic_add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：forceIncStrong
// 地址：0x1be6e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::forceIncStrong(void const*) const */

void android::RefBase::forceIncStrong(void *param_1)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = *(void **)((int)param_1 + 4);
  weakref_type::incWeak(pvVar2);
  iVar1 = android_atomic_inc(pvVar2);
  if (iVar1 != 0) {
    if (iVar1 != 0x10000000) {
      return;
    }
    android_atomic_add(0xf0000000,pvVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x0001be9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)((int)pvVar2 + 8) + 8))();
  return;
}
