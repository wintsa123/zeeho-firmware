// 功能：功能未能确认；可见对 QString::QString、QString::sprintf 的调用。
// 名称：GetFormatHour
// 地址：0x143a5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::GetFormatHour(int) */

int TimeSetting::GetFormatHour(int param_1)

{
  int in_r2;

  QString::QString((QString *)param_1,"");
  if (in_r2 < 0x18) {
    if (in_r2 < 0xd) {
      if ((in_r2 != 0xc) && (in_r2 < 1)) {
        if (in_r2 != 0) {
          return param_1;
        }
        in_r2 = 0xc;
      }
    }
    else {
      in_r2 = in_r2 + -0xc;
    }
    QString::sprintf((char *)param_1,&DAT_0019e7ef,in_r2);
  }
  return param_1;
}
