// 功能：通过表中偏移 0xe0 处的函数指针转发调用。
// 名称：PE_FILE_MP3_GetID3Pic
// 地址：0x18e8c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetID3Pic(unsigned int, unsigned char*, unsigned int)
    */

void spfileplayer::SPFilePlayerImpl::PE_FILE_MP3_GetID3Pic(uint param_1,uchar *param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xe0))();
  return;
}
