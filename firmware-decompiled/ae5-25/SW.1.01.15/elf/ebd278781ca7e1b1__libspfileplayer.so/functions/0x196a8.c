// 功能：通过表中偏移 0x1bc 处的函数指针转发调用。
// 名称：PE_FILE_GetStrmBufUsage
// 地址：0x196a8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetStrmBufUsage(unsigned int, unsigned int*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetStrmBufUsage(uint param_1,uint *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000196b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1bc))();
  return;
}
