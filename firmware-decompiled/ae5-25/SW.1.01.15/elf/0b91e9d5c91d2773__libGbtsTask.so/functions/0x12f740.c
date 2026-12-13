// 功能：功能未能确认；可见对 copys 的调用。
// 名称：savespeech
// 地址：0x12f740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void savespeech(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  copys(history + gFrameLen * 2,history,0x186 - gFrameLen);
  copys(param_1,history + (0x186 - gFrameLen) * 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  copys(history + (0x168 - gFrameLen) * 2,param_1);
  return;
}
