// 功能：登记退出时的清理函数。
// 名称：__cxa_atexit
// 地址：0x41d98fe8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __cxa_atexit(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  bool bVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("func != NULL","cxa_atexit.c",0x29,"__internal_atexit");
  }
  do {
    ExclusiveAccess(&DAT_41e64578);
    bVar5 = DAT_41e64578 == 0;
    if (!bVar5) goto LAB_41d98f30;
    bVar5 = (bool)hasExclusiveAccess(&DAT_41e64578);
  } while (!bVar5);
  DAT_41e64578 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41d98f30:
  if (!bVar5) {
    FUN_41dc3328(&DAT_41e64578);
  }
  puVar3 = (undefined4 *)FUN_41d98e44(&DAT_41e619ac);
  iVar1 = DAT_41e64578;
  if (puVar3 == (undefined4 *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&DAT_41e64578);
      bVar5 = (bool)hasExclusiveAccess(&DAT_41e64578);
    } while (!bVar5);
    DAT_41e64578 = 0;
    if (iVar1 < 2) {
      uVar4 = 0xffffffff;
    }
    else {
      FUN_41d88d10(&DAT_41e64578,0x81,1,0);
      uVar4 = 0xffffffff;
    }
  }
  else {
    puVar3[2] = param_2;
    puVar3[3] = param_3;
    uVar2 = __pointer_chk_guard;
    *puVar3 = 4;
    puVar3[1] = param_1 ^ uVar2;
    iVar1 = DAT_41e64578;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&DAT_41e64578);
      bVar5 = (bool)hasExclusiveAccess(&DAT_41e64578);
    } while (!bVar5);
    DAT_41e64578 = 0;
    if (iVar1 < 2) {
      uVar4 = 0;
    }
    else {
      FUN_41d88d10(&DAT_41e64578,0x81,1);
      uVar4 = extraout_r3;
    }
  }
  return uVar4;
}
