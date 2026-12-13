// 功能：功能未能确认；可见对 disableIRQinterrupts、warn_slowpath_null 的调用。
// 名称：percpu_ref_reinit
// 地址：0xc053c398
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ref_reinit(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;

  disableIRQinterrupts();
  if ((((param_1[1] & 3U) == 0) || (*param_1 != 0)) && (DAT_c08347d8 == '\0')) {
    DAT_c08347d8 = '\x01';
    warn_slowpath_null("lib/percpu-refcount.c",0x158,1,&DAT_c08347d5,param_4);
  }
  param_1[1] = param_1[1] & 0xfffffffd;
  piVar2 = (int *)param_1[1];
  if (((uint)piVar2 & 3) == 0) {
    disableIRQinterrupts();
    *piVar2 = *piVar2 + 1;
    __percpu_ref_switch_mode(param_1,0);
    return;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  __percpu_ref_switch_mode(param_1,0);
  return;
}
