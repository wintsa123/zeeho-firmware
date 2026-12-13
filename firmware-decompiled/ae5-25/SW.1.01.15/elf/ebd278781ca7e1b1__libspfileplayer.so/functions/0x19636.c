// 功能：通过表中偏移 0xdc 处的函数指针转发调用。
// 名称：PE_FILE_MP3_GetID3Info_EXT
// 地址：0x19636
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetID3Info_EXT(unsigned int,
   spfileplayer::MetaInfo_EXT*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetID3Info_EXT(uint param_1,MetaInfo_EXT *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001963e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xdc))();
  return;
}
