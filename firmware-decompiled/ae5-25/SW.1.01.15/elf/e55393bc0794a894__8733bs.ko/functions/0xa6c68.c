// 功能：实现 halbtcoutsrc_GetBtAFHMapFromBt：查询、读取或获取所需数据；调用 FUN_000a652c、mutex_lock_interruptible、FUN_000a6744、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halbtcoutsrc_GetBtAFHMapFromBt
// 地址：0xa6c68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool halbtcoutsrc_GetBtAFHMapFromBt(undefined4 param_1,byte param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  short local_1a [3];

  local_1a[0] = 0;
  iVar1 = FUN_000a652c();
  bVar3 = false;
  if (iVar1 != 0) {
    local_1a[0] = (ushort)param_2 << 8;
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    uVar2 = FUN_000a6744(param_1,0x1e,0,local_1a,0);
    if (uVar2 == 1) {
      *param_3 = GLBtcBtMpRptRsp._0_4_;
      uVar2 = FUN_000a6744(param_1,0x1f,0,local_1a,0);
      if (uVar2 == 1) {
        param_3[1] = GLBtcBtMpRptRsp._0_4_;
        uVar2 = FUN_000a6744(param_1,0x20,0,local_1a,0);
        if (uVar2 == 1) {
          *(undefined2 *)(param_3 + 2) = GLBtcBtMpRptRsp._0_2_;
          uVar2 = 1;
        }
        else {
          uVar2 = uVar2 | 0x2000;
        }
      }
      else {
        uVar2 = uVar2 | 0x1f00;
      }
    }
    else {
      uVar2 = uVar2 | 0x1e00;
    }
    mutex_unlock(GLBtcBtMpOperLock);
    bVar3 = uVar2 == 1;
  }
  return bVar3;
}
