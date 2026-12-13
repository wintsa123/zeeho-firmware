// 功能：通过表中偏移 200 处的函数指针转发调用。
// 名称：PE_FILE_CloseFile
// 地址：0x18e64
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_CloseFile(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_CloseFile(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 200))();
  return;
}
