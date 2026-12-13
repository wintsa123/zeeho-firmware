// 功能：功能未能确认；可见对 mutex_lock_interruptible、mutex_unlock 的调用。
// 名称：halbtcoutsrc_GetBtCoexSupportedVersion
// 地址：0xa94e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 halbtcoutsrc_GetBtCoexSupportedVersion(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_13;
  undefined1 local_11;

  iVar1 = FUN_000a8ff0();
  if (iVar1 == 1) {
    local_13 = 0;
    local_11 = 0;
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    iVar1 = FUN_000a9208(param_1,0x2b,0,&local_13,0);
    if (iVar1 == 1) {
      uVar2 = GLBtcBtMpRptRsp._0_2_;
    }
    else {
      uVar2 = 0xffff;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else {
    uVar2 = 0xffff;
  }
  return uVar2;
}
