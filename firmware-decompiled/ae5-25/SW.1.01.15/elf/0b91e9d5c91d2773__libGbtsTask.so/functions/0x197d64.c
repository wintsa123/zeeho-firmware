// 功能：实现 CsrBtCmWriteAfhChannelAssesModeReqHandler：设置、写入或发送数据；调用 block、__stack_chk_fail、CsrPmemAlloc、ap_is_log_enable、get_log_level，使用字符串 "dm_hci_write_afh_channel_class_m mode:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmWriteAfhChannelAssesModeReqHandler
// 地址：0x197d64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289384) */
/* WARNING: Removing unreachable block (ram,0x00289390) */

void CsrBtCmWriteAfhChannelAssesModeReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar4 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 2);
  iVar2 = __stack_chk_guard;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined1 *)(*param_1 + 4);
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)(puVar3 + 2) = uVar1;
  *puVar3 = 0xc49;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"dm_hci_write_afh_channel_class_m mode:%d",uVar1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
  return;
}
