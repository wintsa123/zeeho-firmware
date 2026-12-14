// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024eea、__android_log_assert、valueFor，使用字符串 "VolumeDetector"，并访问全局量 DAT_0002c9ef，根据条件分支处理。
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
