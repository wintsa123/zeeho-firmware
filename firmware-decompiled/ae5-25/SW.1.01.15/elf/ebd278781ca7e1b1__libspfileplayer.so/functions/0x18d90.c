// 功能：通过表中偏移 0x70 处的函数指针转发调用。
// 名称：PE_NoMorePlaybackObject
// 地址：0x18d90
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_NoMorePlaybackObject(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_NoMorePlaybackObject(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018d96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x70))();
  return;
}
