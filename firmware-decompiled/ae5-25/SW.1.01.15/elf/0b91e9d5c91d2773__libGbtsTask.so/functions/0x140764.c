// 功能：设置 inited。
// 名称：set_inited
// 地址：0x140764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_inited(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar2 = get_time_s();
    iVar3 = ap_get_boot_time_s();
    if (iVar1 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"gocsdk init succeed,startup time:%lds\n",iVar2 - iVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
