// 功能：功能未能确认；可见对 att_conn_find、timer_cancel 的调用。
// 名称：FUN_002786d8
// 地址：0x2786d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002786d8(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = att_conn_find();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    timer_cancel(iVar2 + 0x18);
    uVar3 = (uint)*(ushort *)(iVar2 + 0x10);
    if ((int)(uVar3 << 0x18) < 0) {
      att_error_cfm(*param_1,iVar2,0x1d,0,0xff76);
      uVar3 = (uint)*(ushort *)(iVar2 + 0x10);
    }
    if ((uVar3 & 0x1f) != 0) {
      att_error_cfm(*param_1,iVar2,uVar3 & 0x1f,0,0xff76);
    }
    att_disconnect_ind(*param_1,param_2,param_3);
    if (iVar1 == __stack_chk_guard) {
      att_conn_rm(param_1,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
