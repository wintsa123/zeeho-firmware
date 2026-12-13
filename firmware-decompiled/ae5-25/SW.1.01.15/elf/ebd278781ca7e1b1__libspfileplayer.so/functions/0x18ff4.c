// 功能：通过表中偏移 0x168 处的函数指针转发调用。
// 名称：PE_FILE_SetTSPLFileType
// 地址：0x18ff4
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLFileType(unsigned int, unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLFileType(uint param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x168))();
  return;
}
