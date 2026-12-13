// 功能：设置 leAdvPower。
// 名称：set_leAdvPower
// 地址：0x2c0d58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_leAdvPower(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0xff) {
    DAT_00478508 = param_1;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"default_lePower: %d",DAT_00478508);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
