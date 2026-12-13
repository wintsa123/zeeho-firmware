// 功能：功能未能确认；可见对 android::SortedVectorImpl::indexOf、sp 的调用。
// 名称：FUN_0002d8e0
// 地址：0x2d8e0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

int FUN_0002d8e0(void *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = android::SortedVectorImpl::indexOf(param_1);
  android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp
            ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)&local_14);
  if (iVar1 < 0) {
    __android_log_assert
              (&DAT_0002f7ee,"FilePlayerServer","%s: key not found",
               "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<spfileplayer::FileplayerNotifierDeathRecipient>]"
               ,param_2);
    android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp
              ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)&local_14);
    __cxa_end_cleanup();
  }
  return *(int *)((int)param_1 + 4) + iVar1 * 8 + 4;
}
