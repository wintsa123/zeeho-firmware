// 功能：实现 CsrBtHfErrorHandler：输出日志或调试信息；调用 cancelAtResponseTimer、ap_is_log_enable、get_log_level、__android_log_print、sendCindSupport，使用字符串 "%s serviceState:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfErrorHandler
// 地址：0x1758a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfErrorHandler(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  uVar2 = cancelAtResponseTimer();
  if ((*(char *)(iVar4 + 4) == '\x04') && (*(char *)(iVar4 + 0xf) == '\x01')) {
    if (*(int *)(iVar4 + 0x1c) == 0) {
      *(undefined4 *)(iVar4 + 0x1c) = 2;
      *(undefined4 *)(iVar4 + 0x20) = 2;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s serviceState:%d","CsrBtHfErrorHandler",
                            *(undefined4 *)(iVar4 + 0x20));
      }
      if (*(short *)(iVar4 + 0x96) == 0) {
        *(undefined2 *)(iVar4 + 0x96) = 0x96;
      }
      sendCindSupport(param_1);
LAB_00175930:
      uVar2 = 1;
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00175962;
    }
  }
  else if (*(int *)(iVar4 + 0x1c) == 10) {
    CsrBtHfSendHfCurrentOperatorSelectionCfm(param_1,param_2);
    *(undefined4 *)(iVar4 + 0x1c) = 0xb;
    goto LAB_00175930;
  }
  if (iVar1 == __stack_chk_guard) {
    SendConfirmMessage(param_1,0);
    return;
  }
LAB_00175962:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}
