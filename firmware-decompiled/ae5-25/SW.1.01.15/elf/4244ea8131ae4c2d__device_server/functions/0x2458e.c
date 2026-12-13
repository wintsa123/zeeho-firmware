// 功能：功能未能确认；可见对 android::RefBase::RefBase、__assert_fail 的调用。
// 名称：FUN_0002458e
// 地址：0x2458e
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002383c) */
/* WARNING: Removing unreachable block (ram,0x00023882) */
/* WARNING: Removing unreachable block (ram,0x00023846) */

undefined4 * FUN_0002458e(undefined4 *param_1,int param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_00042940;
  *param_1 = &PTR_LAB_00025944_1_00042988;
  *param_1 = &PTR_LAB_00025944_1_00042988;
  param_1[2] = &PTR_LAB_0002460c_1_000429b4;
  param_1[1] = param_2;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mDetector","VolumeDetector.cpp",0x26e,
                  "volume::DevObserverNotifier::DevObserverNotifier(volume::VolumeDetectorImpl*)");
  }
  return param_1;
}
