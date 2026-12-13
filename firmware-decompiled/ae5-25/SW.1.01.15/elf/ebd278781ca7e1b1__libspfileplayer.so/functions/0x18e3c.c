// 功能：通过表中偏移 0xbc 处的函数指针转发调用。
// 名称：PE_FILE_Set2xFastMute
// 地址：0x18e3c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_Set2xFastMute(unsigned int, unsigned char) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_Set2xFastMute(uint param_1,uchar param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xbc))(*(int **)(param_1 + 8),param_2);
  return;
}
