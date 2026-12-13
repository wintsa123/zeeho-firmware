// 功能：设置 log_level。
// 名称：set_log_level
// 地址：0x2be474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b8e3e) */

void set_log_level(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (-1 < param_1) {
    DAT_004784f8 = param_1;
    if (DAT_00485d44 == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x002b8e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00485d44)();
    return;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"%s err value:%d,current is :%d","set_log_level",param_1,
                        DAT_004784f8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
