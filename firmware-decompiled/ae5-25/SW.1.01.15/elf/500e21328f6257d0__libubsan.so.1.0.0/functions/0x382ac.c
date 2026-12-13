// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：__asan_backtrace_release_view
// 地址：0x382ac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_release_view
               (undefined4 param_1,int param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = munmap(*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
  if (iVar1 < 0) {
    piVar2 = __errno_location();
                    /* WARNING: Could not recover jumptable at 0x000382d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_4,"munmap",*piVar2);
    return;
  }
  return;
}
