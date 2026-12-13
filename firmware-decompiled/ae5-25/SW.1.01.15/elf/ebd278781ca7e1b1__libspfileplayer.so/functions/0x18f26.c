// 功能：通过表中偏移 0x114 处的函数指针转发调用。
// 名称：PE_FILE_GetFileAVCodecID
// 地址：0x18f26
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileAVCodecID(unsigned int,
   spfileplayer::_PE_FILE_CodecID_t*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileAVCodecID
               (uint param_1,_PE_FILE_CodecID_t *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x114))();
  return;
}
