// 功能：QMediaStringDefine：读取 AudioCodecString。
// 名称：getAudioCodecString
// 地址：0x1f8b8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMediaStringDefine::getAudioCodecString(unsigned int) */

QMediaStringDefine * __thiscall
QMediaStringDefine::getAudioCodecString(QMediaStringDefine *this,uint param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 1:
    pcVar1 = "unknown";
    break;
  case 2:
  case 3:
  case 4:
    pcVar1 = "mpeg1/2";
    break;
  case 5:
    pcVar1 = "mpeg2";
    break;
  case 6:
    pcVar1 = "ac3";
    break;
  case 7:
    pcVar1 = "truehd";
    break;
  case 8:
    pcVar1 = "pcm";
    break;
  case 9:
    pcVar1 = "wma";
    break;
  case 10:
  case 0xb:
  case 0xc:
    pcVar1 = "aac";
    break;
  case 0xd:
  case 0x12:
  case 0x13:
    pcVar1 = "dts";
    break;
  case 0xe:
    pcVar1 = "ogg";
    break;
  case 0xf:
    pcVar1 = "cook";
    break;
  case 0x10:
    pcVar1 = "flac";
    break;
  case 0x11:
    pcVar1 = "ape";
    break;
  case 0x14:
    pcVar1 = "alac";
    break;
  default:
    pcVar1 = "none";
  }
  QString::QString((QString *)this,pcVar1);
  return this;
}
