// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：sm_af_access_success
// 地址：0x267398
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_access_success(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x50);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sm_af_access_success");
  }
  FUN_00267174(iVar3 + 4,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
