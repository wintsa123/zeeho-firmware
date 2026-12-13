// 功能：SPNetworkManagerImpl：读取 NetDeviceCount。
// 名称：getNetDeviceCount
// 地址：0x134dc
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::getNetDeviceCount() */

undefined4 __thiscall spnetwork::SPNetworkManagerImpl::getNetDeviceCount(SPNetworkManagerImpl *this)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","getNetDeviceCount",0);
  if (*(int **)(this + 4) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mNetworkManager.get()","SPNetworkManagerImpl.cpp",0xed,
                  "virtual int spnetwork::SPNetworkManagerImpl::getNetDeviceCount()");
  }
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x20))();
  FUN_000132d8(auStack_28);
  return uVar1;
}
