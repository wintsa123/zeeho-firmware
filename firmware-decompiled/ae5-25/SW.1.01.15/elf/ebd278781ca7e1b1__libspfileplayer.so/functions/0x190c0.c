// 功能：通过表中偏移 0x1d4 处的函数指针转发调用。
// 名称：PE_Get_Playback_Size_Info
// 地址：0x190c0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Get_Playback_Size_Info(unsigned int, unsigned long long*,
   unsigned long long*) */

void spfileplayer::SPFilePlayerImpl::PE_Get_Playback_Size_Info
               (uint param_1,ulonglong *param_2,ulonglong *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000190d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1d4))();
  return;
}
