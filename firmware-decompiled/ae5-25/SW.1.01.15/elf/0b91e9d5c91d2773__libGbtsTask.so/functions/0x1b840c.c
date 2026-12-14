// 功能：实现 CsrBtCmLeScanReqHandler：解析输入并执行相应处理流程；调用 FUN_001b754c、CsrBtCmFreeDownstreamMessageContents、CsrBtCmPropgateEvent、dm_hci_ulp_set_scan_parameters_req、dm_hci_ulp_clear_white_list_req，使用字符串 "Invalid Mode"，并访问全局量 LAB_001b8050_1，根据条件分支处理。
// 名称：CsrBtCmLeScanReqHandler
// 地址：0x1b840c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeScanReqHandler(undefined4 *param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint local_20;
  int local_1c;

  puVar6 = (undefined2 *)*param_1;
  bVar3 = *(byte *)(param_1 + 0x44) & 0x40;
  local_1c = __stack_chk_guard;
  if ((*(byte *)(param_1 + 0x44) & 0x40) == 0) {
    if (-1 < *(char *)(puVar6 + 3)) {
      FUN_001b754c(puVar6[1],puVar6[2],bVar3,bVar3,9,0xc);
    }
    CsrBtCmFreeDownstreamMessageContents(0x104,puVar6);
  }
  else {
    bVar3 = *(byte *)(puVar6 + 3);
    if ((int)((uint)bVar3 << 0x18) < 0) {
      bVar4 = bVar3 & 0x7f;
      local_20 = CONCAT31(local_20._1_3_,bVar3) & 0xffffff7f;
      if (*(byte *)(param_1 + 499) != bVar4) {
        *(byte *)(param_1 + 499) = bVar4;
        *(undefined1 *)((int)param_1 + 0x7cd) = 0xff;
        if (bVar4 == 1) {
          uVar1 = puVar6[5];
          *(undefined2 *)((int)param_1 + 0x7ce) = puVar6[4];
          *(undefined2 *)(param_1 + 500) = uVar1;
        }
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeScanEvent,0x1000,0,&local_20,0);
      }
    }
    else {
      local_20 = 0;
      if (bVar3 == 1) {
        if (puVar6[7] == 0) {
          dm_hci_ulp_set_scan_parameters_req
                    (*(undefined1 *)((int)puVar6 + 7),puVar6[4],puVar6[5],0,
                     *(undefined1 *)(puVar6 + 6),&local_20);
          uVar5 = 0x220b;
          pcVar2 = (code *)&LAB_001b8050_1;
        }
        else {
          dm_hci_ulp_clear_white_list_req(&local_20);
          uVar5 = 0x2210;
          pcVar2 = FUN_001b73e4 + 1;
        }
      }
      else if (bVar3 == 0) {
        dm_hci_ulp_set_scan_enable_req(0,0,&local_20);
        uVar5 = 0x220c;
        pcVar2 = (code *)&LAB_001b80e8_1;
      }
      else if (bVar3 == 2) {
        dm_hci_ulp_set_scan_enable_req(0,0,&local_20);
        uVar5 = 0x220c;
        pcVar2 = FUN_001b734c + 1;
      }
      else {
        CsrStateEventExceptionWithInfo
                  ("Invalid Mode",0x104,*puVar6,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_le_handler.c"
                   ,0x1b0);
        pcVar2 = (code *)0x0;
        uVar5 = 0;
      }
      if (local_20 != 0) {
        CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,uVar5,puVar6,local_20,pcVar2);
        *param_1 = 0;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
