// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：pbap_set_srmp
// 地址：0x1389e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_set_srmp(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = pbapAppInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s srmp:%d","pbap_set_srmp",param_1);
  }
  iVar3 = __stack_chk_guard;
  *(char *)(iVar1 + 0x38) = (char)param_1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
