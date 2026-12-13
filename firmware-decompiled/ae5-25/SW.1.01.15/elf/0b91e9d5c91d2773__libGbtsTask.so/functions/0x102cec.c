// 功能：显示 Header。
// 名称：showHeader
// 地址：0x102cec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void showHeader(byte *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"Current state: %s",
                        *(undefined4 *)(&state_str + (uint)*param_1 * 4));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
