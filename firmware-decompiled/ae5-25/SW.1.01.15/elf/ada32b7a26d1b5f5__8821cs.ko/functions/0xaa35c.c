// 功能：实现 halbtcoutsrc_LnaConstrainLvl：处理相关业务逻辑；调用 FUN_000a8ff0、mutex_lock_interruptible、FUN_000a9208、mutex_unlock、printk，使用字符串 "%s%sRTW: %s halbtcoutsrc_IsHwMailboxExist(pBt…"，根据条件分支处理，返回处理结果。
// 名称：halbtcoutsrc_LnaConstrainLvl
// 地址：0xaa35c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 halbtcoutsrc_LnaConstrainLvl(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = FUN_000a8ff0();
  if (iVar2 == 1) {
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    uVar1 = FUN_000a9208(param_1,0x32,0,param_2,1);
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0x14;
  }
  else {
    printk("%s%sRTW: %s halbtcoutsrc_IsHwMailboxExist(pBtCoexist) == FALSE\n",&_LC0,&_LC0,
           "halbtcoutsrc_LnaConstrainLvl");
    uVar1 = 0x14;
  }
  return uVar1;
}
