// 功能：功能未能确认；可见对 __android_log_print、is_hfp_other_call_by_connection 的调用。
// 名称：FUN_00127794
// 地址：0x127794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00127794(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"auto answer start connection:%d",param_1);
  }
  iVar2 = hfAppInstData;
  *(undefined4 *)(hfAppInstData + 0xf54) = 0;
  iVar3 = is_hfp_other_call_by_connection(param_1 & 0xff);
  if (iVar3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      hfp_answer(iVar2 + param_1 * 0x3b0 + 8,0);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
