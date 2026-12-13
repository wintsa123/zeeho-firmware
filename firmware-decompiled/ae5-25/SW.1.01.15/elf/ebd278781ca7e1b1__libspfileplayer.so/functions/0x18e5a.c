// 功能：通过表中偏移 0xb8 处的函数指针转发调用。
// 名称：PE_FILE_OpenFile
// 地址：0x18e5a
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_OpenFile(unsigned int, char*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_OpenFile(uint param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xb8))();
  return;
}
