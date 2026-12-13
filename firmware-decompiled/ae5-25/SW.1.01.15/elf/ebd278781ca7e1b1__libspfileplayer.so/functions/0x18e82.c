// 功能：通过表中偏移 0xd8 处的函数指针转发调用。
// 名称：PE_FILE_MP3_GetID3Info
// 地址：0x18e82
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetID3Info(unsigned int,
   spfileplayer::MP3_ID3_Info_t*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetID3Info(uint param_1,MP3_ID3_Info_t *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xd8))();
  return;
}
