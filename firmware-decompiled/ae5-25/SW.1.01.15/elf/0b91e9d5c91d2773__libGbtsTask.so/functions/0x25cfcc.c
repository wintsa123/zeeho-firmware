// 功能：功能未能确认；可见对 __android_log_print、dm_sm_hci_enc_complete 的调用。
// 名称：FUN_0025cfcc
// 地址：0x25cfcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025cfcc(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 4);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"dm_ev_encryption_change");
  }
  FUN_0025c8f4(0x413,0,uVar1);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_sm_hci_enc_complete
            (*(undefined2 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 6))
  ;
  return;
}
