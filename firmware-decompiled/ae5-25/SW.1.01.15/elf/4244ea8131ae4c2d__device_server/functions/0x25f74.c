// 功能：功能未能确认；可见对 __android_log_assert 的调用。
// 名称：FUN_00025f74
// 地址：0x25f74
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_00025f74(int param_1)

{
  int iVar1;

  iVar1 = FUN_00024eea();
  if (iVar1 < 0) {
    iVar1 = __android_log_assert
                      (&DAT_0002c9ef,"VolumeDetector","%s: key not found",
                       "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String8; VALUE = android::sp<volume::VolumeMbr>]"
                      );
  }
  return *(int *)(param_1 + 4) + iVar1 * 8 + 4;
}
