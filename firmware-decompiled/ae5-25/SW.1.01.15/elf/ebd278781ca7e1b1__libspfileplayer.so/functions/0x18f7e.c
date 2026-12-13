// 功能：通过表中偏移 0x134 处的函数指针转发调用。
// 名称：PE_FILE_CloseSubPathFile
// 地址：0x18f7e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_CloseSubPathFile(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_CloseSubPathFile(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018f86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x134))();
  return;
}
