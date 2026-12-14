// 功能：实现 download_timeout：执行同步、等待或加解锁操作；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel、pbap_abort，使用字符串 "pbap inst is null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：download_timeout
// 地址：0x137570
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void download_timeout(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = pbapAppInstData;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar3 == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"pbap inst is null");
        return;
      }
      goto LAB_00137612;
    }
    iVar2 = *(int *)(iVar3 + 0x154);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"tid_downloadTimeout tid:%d",*(undefined4 *)(iVar3 + 0x154))
    ;
    iVar2 = *(int *)(iVar3 + 0x154);
  }
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,0);
    *(undefined4 *)(iVar3 + 0x154) = 0;
  }
  if (iVar1 == __stack_chk_guard) {
    pbap_abort(iVar3 + 8);
    return;
  }
LAB_00137612:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
