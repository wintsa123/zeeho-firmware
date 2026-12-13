// 功能：功能未能确认；可见对 tbdaddr_eq、tbdaddr_copy 的调用。
// 名称：sm_privacy_aes_hci
// 地址：0x26cd3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_privacy_aes_hci(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  if (((smcb_privacy_aes_hci._4_1_ == param_3) && ((int)smcb_privacy_aes_hci != 0)) &&
     (iVar2 = tbdaddr_eq(param_1,(int)smcb_privacy_aes_hci + 8), iVar2 != 0)) {
    if (param_4 == 0) {
      if (smcb_privacy_aes_hci._6_2_ != 0) {
        sVar3 = smcb_privacy_aes_hci._6_2_ + -1;
        bVar4 = smcb_privacy_aes_hci._6_2_ != 1;
        smcb_privacy_aes_hci._6_2_ = sVar3;
        if (bVar4) goto LAB_0026cd5c;
      }
    }
    else {
      tbdaddr_copy((int)smcb_privacy_aes_hci + 0x14,param_2);
      smcb_privacy_aes_hci._6_2_ = 0;
    }
    DM_SendMessageAMphandle((int)smcb_privacy_aes_hci);
    smcb_privacy_aes_hci._0_4_ = 0;
  }
LAB_0026cd5c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
