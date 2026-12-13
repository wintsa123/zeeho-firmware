// 功能：设置 log_level。
// 名称：set_log_level
// 地址：0x19fe0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void set_log_level(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 < 0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc-ipc","%s err value:%d,current is :%d","set_log_level",param_1,
                          DAT_0003e454);
    }
  }
  else {
    DAT_0003e454 = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
