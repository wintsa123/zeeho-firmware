// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::indexOf、sp、__android_log_assert、valueFor、__cxa_end_cleanup，使用字符串 "FilePlayerServer"，并访问全局量 DAT_0002f7ee，根据条件分支处理。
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
