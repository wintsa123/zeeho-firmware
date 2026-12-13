// 功能：功能未能确认；可见对 __assert_fail、service_utils::MessageQueue::stop 的调用。
// 名称：FUN_000247a4
// 地址：0x247a4
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_000247a4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","VolumeDetector.cpp",0x438,"void volume::VolumeDetector::stop()");
  }
  service_utils::MessageQueue::stop();
  FUN_000272d4(*(undefined4 *)(iVar1 + 0x90));
  return;
}
