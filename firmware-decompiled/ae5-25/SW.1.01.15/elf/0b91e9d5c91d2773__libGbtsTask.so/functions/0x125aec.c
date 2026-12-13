// 功能：功能未能确认；可见对 __android_log_print、CsrBtBdAddrEq 的调用。
// 名称：hfp_get_hf_factory
// 地址：0x125aec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_hf_factory(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar4 = hfAppInstData;
  if (param_1 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hfp_get_hf_status addr is null");
      uVar3 = 0;
      goto LAB_00125b2a;
    }
  }
  else {
    iVar6 = hfAppInstData + 8;
    iVar5 = 0;
    if (hfAppInstData == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"false not start");
        uVar3 = 0;
        goto LAB_00125b2a;
      }
    }
    else {
      do {
        iVar2 = CsrBtBdAddrEq(iVar6,param_1);
        if (iVar2 != 0) {
          if (*(char *)(iVar4 + iVar5 * 0x3b0 + 5) != '\0') {
            strncpy(param_2,(char *)(iVar4 + iVar5 * 0x3b0 + 0xca),param_3);
            uVar3 = 1;
            goto LAB_00125b2a;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x3b0;
      } while (iVar5 != 3);
    }
  }
  uVar3 = 0;
LAB_00125b2a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
