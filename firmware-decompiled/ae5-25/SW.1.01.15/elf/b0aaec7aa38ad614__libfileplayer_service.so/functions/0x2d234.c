// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_GetFileAVCodecID
// 地址：0x2d234
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetFileAVCodecID(unsigned int, spfileplayer::_PE_FILE_CodecID_t*)
    */

void __thiscall
spfileplayer::FilePlayer::FILE_GetFileAVCodecID
          (FilePlayer *this,uint param_1,_PE_FILE_CodecID_t *param_2)

{
  (*(code *)&LAB_00022d88)(param_1,param_2);
  return;
}
