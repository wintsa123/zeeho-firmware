// 功能：实现 CsrBtCmStartInquiry：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtCmFlushCmCacheStopTimer、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmStartInquiry
// 地址：0x19b9f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028739e) */
/* WARNING: Removing unreachable block (ram,0x002873aa) */

void CsrBtCmStartInquiry(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 uVar5;

  iVar1 = __stack_chk_guard;
  CsrBtCmFlushCmCacheStopTimer();
  *(undefined4 *)(param_1 + 0x24) = 1;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtCmStartInquiry");
  }
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
  iVar3 = __stack_chk_guard;
  if ((*(byte *)(param_1 + 0x5c) < 4) || (-1 < (int)((uint)*(ushort *)(param_1 + 0x120) << 0x1f))) {
    if (iVar1 == __stack_chk_guard) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = ap_is_log_enable();
      }
      else {
        __android_log_print(4,&DAT_002fd634,"%s","csrBtCmSetupInquiryPriorityLevel");
        iVar1 = ap_is_log_enable();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s","csrBtCmStartHciInquiry");
      }
      *(undefined4 *)(param_1 + 0x28) = 1;
      iVar1 = __stack_chk_guard;
      if (*(char *)(param_1 + 0x122) == '\0') {
        uVar5 = 0x30;
      }
      else if ((*(byte *)(param_1 + 0xd4) & 1) == 0) {
        uVar5 = 0x30;
      }
      else {
        uVar5 = 5;
      }
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      *(undefined1 *)(puVar4 + 4) = 0;
      *(undefined1 *)((int)puVar4 + 9) = 0;
      *(undefined1 *)(puVar4 + 5) = 0;
      *(undefined1 *)((int)puVar4 + 0xb) = 0;
      *(undefined4 *)(puVar4 + 2) = uVar2;
      *(undefined1 *)(puVar4 + 4) = uVar5;
      *(undefined1 *)((int)puVar4 + 9) = 0;
      *puVar4 = 0x401;
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = 3;
    if (iVar1 == iVar3) {
      dm_hci_write_inquiry_transmit_power_level_req((int)*(char *)(param_1 + 0x11e),0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
