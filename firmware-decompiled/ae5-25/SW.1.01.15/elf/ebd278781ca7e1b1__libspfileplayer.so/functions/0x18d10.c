// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：PE_Pause
// 地址：0x18d10
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Pause(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_Pause(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018d16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x30))();
  return;
}
