// 功能：功能未能确认；可见对 mutex_lock_interruptible、mutex_unlock 的调用。
// 名称：halbtcoutsrc_GetBtDeviceInfo
// 地址：0xa74c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_GetBtDeviceInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_13;
  undefined1 local_11;

  iVar1 = FUN_000a652c();
  if (iVar1 == 1) {
    local_13 = 0;
    local_11 = 0;
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    iVar1 = FUN_000a6744(param_1,0x30,0,&local_13,0);
    if (iVar1 == 1) {
      uVar2 = GLBtcBtMpRptRsp._0_4_;
    }
    else {
      uVar2 = 0;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
