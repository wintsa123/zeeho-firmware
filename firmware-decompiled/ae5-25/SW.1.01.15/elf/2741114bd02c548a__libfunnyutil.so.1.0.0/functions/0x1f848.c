// 功能：QMediaStringDefine：读取 VideoCodecString。
// 名称：getVideoCodecString
// 地址：0x1f848
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMediaStringDefine::getVideoCodecString(unsigned int) */

QMediaStringDefine * __thiscall
QMediaStringDefine::getVideoCodecString(QMediaStringDefine *this,uint param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 1:
    pcVar1 = "unknown";
    break;
  case 2:
  case 3:
    pcVar1 = "mpeg 1/2";
    break;
  case 4:
    pcVar1 = "mpeg4";
    break;
  case 5:
    pcVar1 = "h.264";
    break;
  case 6:
    pcVar1 = "vc1";
    break;
  case 7:
    pcVar1 = "mjpeg";
    break;
  case 8:
    pcVar1 = "rv";
    break;
  default:
    pcVar1 = "none";
  }
  QString::QString((QString *)this,pcVar1);
  return this;
}
