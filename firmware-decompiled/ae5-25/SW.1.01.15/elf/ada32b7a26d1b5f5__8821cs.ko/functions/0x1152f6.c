// 功能：功能未能确认；可见对 dbg_rtw_mfree 的调用。
// 名称：free_mp_priv
// 地址：0x1152f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void free_mp_priv(int param_1)

{
  if (*(int *)(param_1 + 0x598) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 0x598),0,1,"free_mp_priv",0x113);
    *(undefined4 *)(param_1 + 0x598) = 0;
  }
  *(undefined4 *)(param_1 + 0x59c) = 0;
  return;
}
