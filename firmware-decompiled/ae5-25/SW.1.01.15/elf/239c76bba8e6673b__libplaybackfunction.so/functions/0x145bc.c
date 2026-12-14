// 功能：实现 analyseStream：处理相关业务逻辑；调用 playback::FFmpegMetaData::analyseStream、LogPrint、type，使用字符串 "<2>[ playback ][%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：analyseStream
// 地址：0x145bc
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::analyseStream(playback::FFmpegMetaData::ProgramStreamTable*, AVStream*)
    */

void __thiscall
playback::FFmpegMetaData::analyseStream
          (FFmpegMetaData *this,ProgramStreamTable *param_1,AVStream *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_2 + 8) + 8);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 < 0x20) {
      *(AVStream **)(param_1 + (iVar2 + 4) * 4) = param_2;
      *(int *)(param_1 + 4) = iVar2 + 1;
      return;
    }
    LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","analyseStream",0x52,
             "max support %d audio stream\n",0x20);
  }
  else if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 < 0x20) {
      *(AVStream **)(param_1 + (iVar2 + 0x24) * 4) = param_2;
      *(int *)(param_1 + 8) = iVar2 + 1;
      this[0x24] = (FFmpegMetaData)0x1;
    }
    else {
      LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","analyseStream",0x5c,
               "max support %d video stream\n",0x20);
    }
  }
  else {
    if ((iVar2 != 3) || (iVar1 = *(int *)(param_1 + 0xc), 0x1f < iVar1)) {
      LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","analyseStream",0x6f,
               "unknown codec type(%d)\n",iVar2);
      return;
    }
    *(AVStream **)(param_1 + (iVar1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0xc) = iVar1 + 1;
  }
  return;
}
