// 功能：功能未能确认；可见对 hfp_has_other_connection、av_has_other_connection 的调用。
// 名称：has_other_connection
// 地址：0xefec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void has_other_connection(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = hfp_has_other_connection();
  if (iVar2 == 0) {
    iVar2 = av_has_other_connection(param_1);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_000efee0;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x2fe304);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x2fe2ec);
      uVar3 = 1;
      goto LAB_000efee0;
    }
  }
  uVar3 = 1;
LAB_000efee0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
