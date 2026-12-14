// 功能：实现 halbtcoutsrc_GetBtCoexSupportedFeature：查询、读取或获取所需数据；调用 FUN_000a8ff0、mutex_lock_interruptible、FUN_000a9208、mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：halbtcoutsrc_GetBtCoexSupportedFeature
// 地址：0xa9484
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 halbtcoutsrc_GetBtCoexSupportedFeature(undefined4 param_1)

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
    iVar1 = FUN_000a9208(param_1,0x2a,0,&local_13,0);
    if (iVar1 == 1) {
      uVar2 = GLBtcBtMpRptRsp._0_2_;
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
