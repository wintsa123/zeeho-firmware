// 功能：实现 gap_send_uuid：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "gocgap"，根据条件分支处理。
// 名称：gap_send_uuid
// 地址：0x1336f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_send_uuid(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (ap_send_uuid != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013371a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*ap_send_uuid)();
    return;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,"gocgap","ap_send_uuid is null");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
