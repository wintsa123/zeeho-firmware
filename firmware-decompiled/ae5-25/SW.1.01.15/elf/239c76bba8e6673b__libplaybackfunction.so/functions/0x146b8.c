// 功能：实现 analyseType：处理相关业务逻辑；调用 playback::FFmpegMetaData::analyseType、strcmp、LogPrint，使用字符串 "mov,mp4,m4a,3gp,3g2,mj2"，根据条件分支处理，返回处理结果。
// 名称：analyseType
// 地址：0x146b8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::analyseType(char const*) */

undefined4 __thiscall playback::FFmpegMetaData::analyseType(FFmpegMetaData *this,char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = strcmp(param_1,"mov,mp4,m4a,3gp,3g2,mj2");
  if ((((((iVar2 == 0) || (iVar2 = strcmp(param_1,"avi"), iVar2 == 0)) ||
        (iVar2 = strcmp(param_1,"asf"), iVar2 == 0)) ||
       (((iVar2 = strcmp(param_1,"mpegvideo"), iVar2 == 0 ||
         (iVar2 = strcmp(param_1,"matroska"), iVar2 == 0)) ||
        ((iVar2 = strcmp(param_1,"matroska_webm"), iVar2 == 0 ||
         ((iVar2 = strcmp(param_1,"matroska,webm"), iVar2 == 0 ||
          (iVar2 = strcmp(param_1,"mpeg"), iVar2 == 0)))))))) ||
      ((cVar1 = *param_1, cVar1 == 'r' && ((param_1[1] == 'm' && (param_1[2] == '\0')))))) ||
     ((((iVar2 = strcmp(param_1,"ogg"), iVar2 == 0 ||
        ((((iVar2 = strcmp(param_1,"mpegts"), iVar2 == 0 ||
           (iVar2 = strcmp(param_1,"mpegtsraw"), iVar2 == 0)) ||
          (iVar2 = strcmp(param_1,"swf"), iVar2 == 0)) ||
         (iVar2 = strcmp(param_1,"flv"), iVar2 == 0)))) ||
       (((cVar1 == 'm' && (param_1[1] == 'm')) && (param_1[2] == '\0')))) ||
      (iVar2 = strcmp(param_1,"h264"), iVar2 == 0)))) {
    uVar3 = 2;
  }
  else {
    iVar2 = strcmp(param_1,"aac");
    if (((iVar2 == 0) || (iVar2 = strcmp(param_1,"mp3"), iVar2 == 0)) ||
       ((((iVar2 = strcmp(param_1,"wav"), iVar2 == 0 ||
          (((iVar2 = strcmp(param_1,"amr"), iVar2 == 0 ||
            (iVar2 = strcmp(param_1,"ape"), iVar2 == 0)) ||
           (iVar2 = strcmp(param_1,"flac"), iVar2 == 0)))) ||
         ((iVar2 = strcmp(param_1,"mmf"), iVar2 == 0 || (iVar2 = strcmp(param_1,"mpc"), iVar2 == 0))
         )) || (iVar2 = strcmp(param_1,"mpc8"), iVar2 == 0)))) {
      uVar3 = 1;
    }
    else {
      iVar2 = strcmp(param_1,"ass");
      if (((iVar2 == 0) || (iVar2 = strcmp(param_1,"vobsub"), iVar2 == 0)) ||
         ((iVar2 = strcmp(param_1,"mpl2"), iVar2 == 0 ||
          (((iVar2 = strcmp(param_1,"mpsub"), iVar2 == 0 ||
            (iVar2 = strcmp(param_1,"srt"), iVar2 == 0)) ||
           (iVar2 = strcmp(param_1,"sup"), iVar2 == 0)))))) {
        uVar3 = 3;
      }
      else {
        iVar2 = strcmp(param_1,"image2");
        if (((iVar2 == 0) || (iVar2 = strcmp(param_1,"image"), iVar2 == 0)) ||
           ((iVar2 = strcmp(param_1,"bmp_pipe"), iVar2 == 0 ||
            (iVar2 = strcmp(param_1,"tiff_pipe"), iVar2 == 0)))) {
          uVar3 = 4;
        }
        else {
          LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","analyseType",0xad,
                   "unkown media type name:%s\n",param_1);
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}
