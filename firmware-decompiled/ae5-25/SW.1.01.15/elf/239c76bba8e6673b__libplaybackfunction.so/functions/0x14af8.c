// 功能：功能未能确认；可见对 avcodec_decode_video2、LogPrint 的调用。
// 名称：decodeThumbnail
// 地址：0x14af8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::decodeThumbnail(AVPacket*, AVFrame*) */

int __thiscall
playback::FFmpegMetaData::decodeThumbnail(FFmpegMetaData *this,AVPacket *param_1,AVFrame *param_2)

{
  int iVar1;
  int iVar2;
  int local_24 [2];

  local_24[0] = 0;
  while( true ) {
    iVar1 = avcodec_decode_video2(*(undefined4 *)(this + 0x10),param_2,local_24,param_1);
    if (iVar1 < 0) {
      LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","decodeThumbnail",0xef,
               "Error decoding video frame (%d)\n",iVar1);
      return iVar1;
    }
    if (local_24[0] != 0) break;
    iVar2 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x1c) = iVar2 - iVar1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar1;
    if (iVar2 - iVar1 < 1) {
      return iVar1;
    }
  }
  return 0;
}
