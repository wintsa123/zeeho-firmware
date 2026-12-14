// 功能：实现 release_object：清理、释放相关资源或注销对象；调用 android::release_object、ProcessState::getStrongProxyForHandle、android::RefBase::decStrong、sp、close，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。
// 名称：release_object
// 地址：0x2ac20
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::release_object(android::sp<android::ProcessState> const&, flat_binder_object const&,
   void const*) */

void android::release_object(sp *param_1,flat_binder_object *param_2,void *param_3)

{
  uint uVar1;
  sp *local_18;
  flat_binder_object *local_14;
  void *pvStack_10;

  uVar1 = *(uint *)param_2;
  local_18 = param_1;
  local_14 = param_2;
  pvStack_10 = param_3;
  if (uVar1 == 0x73682a85) {
    ProcessState::getStrongProxyForHandle((int)&local_18);
    if (local_18 != (sp *)0x0) {
      android::RefBase::decStrong(local_18 + *(int *)(*(int *)local_18 + -0xc));
    }
    sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_18);
    return;
  }
  if (uVar1 < 0x73682a86) {
    if (uVar1 == 0x66642a85) {
      if (*(int *)(param_2 + 0xc) == 0) {
        return;
      }
      close(*(int *)(param_2 + 8));
      return;
    }
    if (uVar1 == 0x73622a85) {
      if (*(int *)(param_2 + 8) == 0) {
        return;
      }
      android::RefBase::decStrong
                ((void *)(*(int *)(**(int **)(param_2 + 0xc) + -0xc) + (int)*(int **)(param_2 + 0xc)
                         ));
      return;
    }
  }
  else {
    if (uVar1 == 0x77622a85) {
      if (*(void **)(param_2 + 8) == (void *)0x0) {
        return;
      }
      android::RefBase::weakref_type::decWeak(*(void **)(param_2 + 8));
      return;
    }
    if (uVar1 == 0x77682a85) {
      ProcessState::getWeakProxyForHandle((int)&local_18);
      if (local_18 != (sp *)0x0) {
        android::RefBase::weakref_type::decWeak(local_14);
      }
      wp<android::IBinder>::~wp((wp<android::IBinder> *)&local_18);
      return;
    }
  }
  __android_log_print(6,"Parcel","Invalid object type 0x%08x");
  return;
}
