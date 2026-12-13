// 功能：功能未能确认；可见对 app_is_profile_enabled、bw_debug 的调用。
// 名称：pbapc_set_state
// 地址：0x4f3a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pbapc_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = DAT_001393d8;
  iVar2 = app_is_profile_enabled(0x400);
  uVar3 = (uint)(uVar1 == param_1);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    return;
  }
  bw_debug(0,"pbapc_set_state[%u]:[%u]",uVar1,param_1);
  if (param_1 == 1) {
    _DAT_001393ea = 0;
    DAT_00139400 = 0;
    DAT_001393ef = 0;
    theAPP._12_2_ = theAPP._12_2_ & 0xfbff;
    DAT_001393e2 = 0;
    DAT_001393e4 = uVar3;
    MessageCancel(0x43);
    if (uVar1 == 2) {
      if (DAT_001393f4 == 1) {
        DAT_001393fc = 0;
        DAT_001393f4 = uVar3;
        AT_INDICATE(0x3e,",%u\r\n",0);
      }
      else if (1 < (int)DAT_001393f4) {
        DAT_001393fc = 0;
        DAT_001393f4 = uVar3;
        AT_INDICATE(0x3f,",%u\r\n",0);
      }
      uVar3 = hfp_sink_get_state();
      if (2 < uVar3) {
        MessageSendLater(0x4a,0,0x9c4);
      }
      goto LAB_0004f3fc;
    }
  }
  else if (param_1 == 2) {
    MessageSendLater(0x43,0,0xdac);
  }
  else if (param_1 == 3) {
    DAT_001393ef = 0;
    DAT_00139404 = 0xffffffff;
    theAPP._12_2_ = theAPP._12_2_ | 0x400;
    if ((int)uVar1 < 3) {
      MessageCancel(0x43);
      remove_path(&DAT_00139449,0);
      remove_path(&DAT_00139409,0);
      iVar2 = access(&DAT_00139409,4);
      if (iVar2 != 0) {
        mkdir(&DAT_00139409,0x1ff);
      }
      if ((((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1b) < 0) && (DAT_001393f4 != 0)) &&
         (DAT_001393fc != 0)) {
        MessageSendLater(0x46,0,0x32);
      }
    }
  }
  else if (param_1 == 4) {
    DAT_00139400 = 0;
  }
  if (uVar1 == 4) {
    DAT_001393d8 = param_1;
    _DAT_001393ea = _DAT_001393ea & 0xff00;
    return;
  }
LAB_0004f3fc:
  DAT_001393d8 = param_1;
  app_update_profile_state(0x400,uVar1 & 0xff,param_1 & 0xff,0,&DAT_001393dc);
  return;
}
