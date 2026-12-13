// 功能：通过表中偏移 0x1c0 处的函数指针转发调用。
// 名称：PE_FILE_GetLoadingProgress
// 地址：0x196b2
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetLoadingProgress(unsigned int, unsigned int*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetLoadingProgress(uint param_1,uint *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000196ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1c0))();
  return;
}
