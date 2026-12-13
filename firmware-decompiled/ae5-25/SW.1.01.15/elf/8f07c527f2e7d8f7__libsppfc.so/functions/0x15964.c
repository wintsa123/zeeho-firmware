// 功能：功能未能确认；可见函数指针操作。
// 名称：PFC_Audio_Set_Mic
// 地址：0x15964
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Audio_Set_Mic(float) */

void spplfctrl::SPPlatformControlImpl::PFC_Audio_Set_Mic(float param_1)

{
  int in_r0;

                    /* WARNING: Could not recover jumptable at 0x0001596a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_r0 + 8) + 0x70))();
  return;
}
