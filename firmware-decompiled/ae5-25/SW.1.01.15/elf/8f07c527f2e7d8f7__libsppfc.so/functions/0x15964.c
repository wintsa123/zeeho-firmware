// 功能：实现 PFC_Audio_Set_Mic：设置、写入或发送数据；调用 spplfctrl::SPPlatformControlImpl::PFC_Audio_Set_Mic，返回处理结果。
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
