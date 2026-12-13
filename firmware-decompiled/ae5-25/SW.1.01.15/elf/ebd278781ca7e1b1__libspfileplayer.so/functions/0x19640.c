// 功能：通过表中偏移 0x15c 处的函数指针转发调用。
// 名称：PE_FILE_Debug
// 地址：0x19640
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_Debug(unsigned int, spfileplayer::PE_FILE_DBG_CMD_e) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_Debug(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00019648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x15c))();
  return;
}
