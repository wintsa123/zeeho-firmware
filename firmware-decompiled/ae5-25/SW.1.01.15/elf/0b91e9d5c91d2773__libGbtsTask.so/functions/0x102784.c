// 功能：处理 HidhCancelConnectAcceptCfm。
// 名称：handleHidhCancelConnectAcceptCfm
// 地址：0x102784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHidhCancelConnectAcceptCfm(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s deviceId:%d result:0x%X",
                        "handleHidhCancelConnectAcceptCfm",*(undefined1 *)(param_1 + 6),
                        *(undefined2 *)(param_1 + 2));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
