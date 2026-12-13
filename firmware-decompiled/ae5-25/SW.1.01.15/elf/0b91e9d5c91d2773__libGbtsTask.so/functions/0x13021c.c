// 功能：功能未能确认；可见对 sprintf、__android_log_print 的调用。
// 名称：FUN_0013021c
// 地址：0x13021c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013021c(int param_1,int param_2,int param_3,int param_4,ushort param_5,ushort param_6)

{
  int iVar1;
  char acStack_8c [112];
  int local_1c;

  *(char *)(param_1 + 0x5c) = (char)param_2;
  *(short *)(param_1 + 0x5e) = (short)param_4;
  *(char *)(param_1 + 0x5d) = (char)param_3;
  local_1c = __stack_chk_guard;
  *(ushort *)(param_1 + 0x62) = param_6;
  *(ushort *)(param_1 + 0x60) = param_5;
  sprintf(acStack_8c,
          "HCI Version: %03d HCI Revision: %06d Local LMP Version: %03d Manuf Name: %06d LMP Subversion: %06d"
          ,param_3,param_4,param_2,(uint)param_5,(uint)param_6);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"gocgap","%s",acStack_8c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
