// 功能：实现 aosp_handle_pipe：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "socket broken "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：aosp_handle_pipe
// 地址：0x2ba5fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_handle_pipe(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,"socket broken\n");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
