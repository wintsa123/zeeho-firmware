// 功能：功能未能确认；可见对 __android_log_print、CsrBtBdAddrEq 的调用。
// 名称：is_hfp_call_by_addr
// 地址：0x124e78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_hfp_call_by_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar3 = 0;
      goto LAB_00124ec0;
    }
  }
  else {
    iVar4 = hfAppInstData + 8;
    iVar5 = hfAppInstData + 0xb18;
    do {
      iVar2 = CsrBtBdAddrEq(param_1,iVar4);
      if ((iVar2 != 0) &&
         (((*(int *)(iVar4 + 0x104) != 0 || (*(int *)(iVar4 + 0x10c) != 0)) ||
          (*(int *)(iVar4 + 0x114) != 0)))) {
        uVar3 = 1;
        goto LAB_00124ec0;
      }
      iVar4 = iVar4 + 0x3b0;
    } while (iVar4 != iVar5);
  }
  uVar3 = 0;
LAB_00124ec0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
