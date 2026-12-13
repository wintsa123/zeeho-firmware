// 功能：功能未能确认；可见对 dm_acl_idle_timeout_extend_short、CH_DataTxBasic 的调用。
// 名称：CID_DataWriteReq
// 地址：0x26eb74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_DataWriteReq(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((ushort)(*(short *)(param_1 + 10) - 1U) < 0x3f) {
    dm_acl_idle_timeout_extend_short(*(int *)(param_1 + 4) + -0x58);
LAB_0026ebc4:
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar2 = CH_DataTxBasic(param_1,param_3,*param_2);
      if (iVar2 == 0) goto LAB_0026eba0;
      *param_2 = 0;
    }
    else {
      FLOW_DataWrite(param_1,*param_2,param_3);
      *param_2 = 0;
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x32) == '\x05') goto LAB_0026ebc4;
LAB_0026eba0:
    if (iVar1 == __stack_chk_guard) {
      L2CA_DataWriteCfm(param_1,0,param_3,0x800);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
