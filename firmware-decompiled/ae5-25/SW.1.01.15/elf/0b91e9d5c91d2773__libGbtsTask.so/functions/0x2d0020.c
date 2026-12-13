// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：ap_send_le_adver_status
// 地址：0x2d0020
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_le_adver_status
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               char param_5,undefined1 param_6)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar1 = __stack_chk_guard;
  if (0 < DAT_0048925c) {
    iVar3 = 0;
    puVar4 = arry_ind_le_callback;
    pcVar2 = (code *)arry_ind_le_callback._0_4_;
    while (pcVar2 != (code *)0x0) {
      iVar3 = iVar3 + 1;
      (*pcVar2)(param_1,param_2,param_3,param_4,(int)param_5,param_6);
      if (DAT_0048925c <= iVar3) goto LAB_002d0080;
      puVar4 = (undefined1 *)((int)puVar4 + 0x44);
      pcVar2 = *(code **)puVar4;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"send_le_adver_status is NULL,maybe crash");
        return;
      }
      goto LAB_002d00be;
    }
  }
LAB_002d0080:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002d00be:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
