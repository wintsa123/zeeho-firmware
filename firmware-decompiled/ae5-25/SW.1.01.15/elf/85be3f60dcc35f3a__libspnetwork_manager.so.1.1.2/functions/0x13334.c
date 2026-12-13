// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：startup
// 地址：0x13334
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::startup() */

undefined4 __thiscall spnetwork::SPNetworkManagerImpl::startup(SPNetworkManagerImpl *this)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","startup",0);
  if (*(int **)(this + 4) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mNetworkManager.get()","SPNetworkManagerImpl.cpp",0xd1,
                  "virtual int spnetwork::SPNetworkManagerImpl::startup()");
  }
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
  FUN_000132d8(auStack_28);
  return uVar1;
}
