// 功能：通过表中偏移 0xe4 处的函数指针转发调用。
// 名称：PE_FILE_MP3_GetLyricInfo
// 地址：0x18e9e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetLyricInfo(unsigned int, spfileplayer::LRCInfo_t*)
    */

void spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetLyricInfo(uint param_1,LRCInfo_t *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018ea6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xe4))();
  return;
}
