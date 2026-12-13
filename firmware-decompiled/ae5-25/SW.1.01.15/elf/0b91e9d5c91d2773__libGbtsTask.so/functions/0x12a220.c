// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：print_call_info
// 地址：0x12a220
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void print_call_info(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"current_esixt:%d,second_esixt:%d,third_esixt:%d",
                        *(undefined1 *)(param_1 + 0x1a7),*(undefined1 *)(param_1 + 0x1ec),
                        *(undefined1 *)(param_1 + 0x231));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"call_status:%d,callsetup_status:%d,callhold_status:%d",
                        *(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x118));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "call_status_time:%u,callsetup_status_time:%u,callheld_status_time:%u",
                        *(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x114),
                        *(undefined4 *)(param_1 + 0x11c));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"num1:%s,num2:%s,num3:%s",param_1 + 0x163,param_1 + 0x1a8,
                        param_1 + 0x1ed);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
