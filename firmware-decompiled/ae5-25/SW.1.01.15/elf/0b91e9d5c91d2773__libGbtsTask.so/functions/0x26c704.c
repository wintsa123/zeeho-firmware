// 功能：功能未能确认；可见对 memcpy_pack128、CsrPmemFree 的调用。
// 名称：sm_aes_handle_encrypt_result
// 地址：0x26c704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_handle_encrypt_result(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [16];
  int local_14;

  uVar2 = smcb._44_4_;
  local_14 = __stack_chk_guard;
  if (smcb._44_4_ != 0) {
    uVar3 = *(undefined4 *)smcb._44_4_;
    if (*(char *)(smcb._44_4_ + 4) != '\0') {
      if (param_1 == 0) {
        smcb._44_4_ = uVar3;
        memcpy_pack128(auStack_24);
        (*(code *)(&PTR_LAB_0026c4ac_1_00465a78)[*(int *)(uVar2 + 8)])(uVar2,auStack_24);
        uVar3 = smcb._44_4_;
      }
      else {
        piVar1 = (int *)(smcb._44_4_ + 8);
        smcb._44_4_ = uVar3;
        (*(code *)(&PTR_LAB_0026c4ac_1_00465a78)[*piVar1])(uVar2,0);
        uVar3 = smcb._44_4_;
      }
    }
    smcb._44_4_ = uVar3;
    CsrPmemFree(*(undefined4 *)(uVar2 + 0x10));
    CsrPmemFree(uVar2);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
