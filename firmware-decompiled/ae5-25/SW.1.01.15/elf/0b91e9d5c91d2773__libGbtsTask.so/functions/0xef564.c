// 功能：功能未能确认；可见对 config_read、strtol 的调用。
// 名称：config_read_int
// 地址：0xef564
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void config_read_int(int param_1,long param_2)

{
  int iVar1;
  char acStack_78 [100];
  int local_14;

  local_14 = __stack_chk_guard;
  if ((param_1 != 0) && (iVar1 = config_read(param_1,acStack_78,100), iVar1 != 0)) {
    param_2 = strtol(acStack_78,(char **)0x0,10);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
