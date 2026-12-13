// 功能：通过表中偏移 0xa8 处的函数指针转发调用。
// 名称：PE_Get_PlayBackBitrate
// 地址：0x18e14
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Get_PlayBackBitrate(unsigned int, unsigned int*) */

void spfileplayer::SPFilePlayerImpl::PE_Get_PlayBackBitrate(uint param_1,uint *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xa8))();
  return;
}
