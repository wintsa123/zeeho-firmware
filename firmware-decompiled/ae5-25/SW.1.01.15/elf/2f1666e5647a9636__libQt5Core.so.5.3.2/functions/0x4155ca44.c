// 功能：功能未能确认；可见调用方 QProcess::setStandardInputFile。
// 名称：FUN_4155ca44
// 地址：0x4155ca44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4155ca44(QString *param_1,QString *param_2)

{
  byte bVar1;

  FUN_4155aec0();
  QString::operator=(param_1,param_2);
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = 3;
  }
  param_1[0x2c] = (QString)((byte)param_1[0x2c] & 0xfc | bVar1);
  return param_1;
}
