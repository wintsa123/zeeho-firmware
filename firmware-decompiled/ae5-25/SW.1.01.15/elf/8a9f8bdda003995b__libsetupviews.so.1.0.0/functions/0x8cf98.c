// 功能：SetupSpekTest：读取 TypeDispStr。
// 名称：getTypeDispStr
// 地址：0x8cf98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::getTypeDispStr(SetupSpekTest::SourceType) */

char * SetupSpekTest::getTypeDispStr(char *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;

  if (param_3 == 0) {
    pcVar1 = "White Noise";
  }
  else if (param_3 == 1) {
    pcVar1 = "Pink Noise";
  }
  else {
    pcVar1 = "Tone";
  }
  QMetaObject::tr(param_1,(char *)&staticMetaObject,(int)pcVar1);
  return param_1;
}
