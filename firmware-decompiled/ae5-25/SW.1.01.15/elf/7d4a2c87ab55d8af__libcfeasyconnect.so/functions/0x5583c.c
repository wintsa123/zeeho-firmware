// 功能：BaseDialog：检查 WeatherIcon。
// 名称：checkWeatherIcon
// 地址：0x5583c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::checkWeatherIcon(DIALOG_INFO) */

QString * BaseDialog::checkWeatherIcon(QString *param_1,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x3a0;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "QString BaseDialog::checkWeatherIcon(DIALOG_INFO)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3a0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkWeatherIcon");
  QString::QString((QString *)&local_44,"===|checkWeatherIcon %1");
  QString::arg(aQStack_40,(QString *)&local_44,*(undefined4 *)(param_3 + 0x14),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QString::QString(param_1,"");
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 1:
    QString::QString((QString *)&local_44,&DAT_000866c7);
    QString::QString(aQStack_40,&DAT_000866cf);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 2:
    QString::QString((QString *)&local_44,&DAT_0008670d);
    QString::QString(aQStack_40,&DAT_00086718);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 3:
    QString::QString((QString *)&local_44,&DAT_00086903);
    QString::QString(aQStack_40,&DAT_00086747);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 4:
    QString::QString((QString *)&local_44,&DAT_0008677f);
    QString::QString(aQStack_40,&DAT_0008678a);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 5:
    QString::QString((QString *)&local_44,&LAB_000867c4_1);
    QString::QString(aQStack_40,&DAT_000867d3);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 6:
    QString::QString((QString *)&local_44,&DAT_000867f3);
    QString::QString(aQStack_40,&DAT_000867fb);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 7:
    QString::QString((QString *)&local_44,&DAT_00086827);
    QString::QString(aQStack_40,&DAT_0008682f);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 8:
    QString::QString((QString *)&local_44,&DAT_00086849);
    QString::QString(aQStack_40,&DAT_00086857);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 9:
    QString::QString((QString *)&local_44,&DAT_0008688f);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 10:
    QString::QString((QString *)&local_44,&DAT_00086ae0);
    QString::QString(aQStack_40,&DAT_00086747);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xb:
    QString::QString((QString *)&local_44,&DAT_000868ed);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xc:
    QString::QString((QString *)&local_44,&DAT_000868f5);
    QString::QString(aQStack_40,&DAT_000867fb);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xd:
    QString::QString((QString *)&local_44,&DAT_000868fd);
    QString::QString(aQStack_40,&DAT_000866cf);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xe:
    QString::QString((QString *)&local_44,&DAT_0008690b);
    QString::QString(aQStack_40,&DAT_00086857);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xf:
    QString::QString((QString *)&local_44,&DAT_00086919);
    QString::QString(aQStack_40,&DAT_000866cf);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x10:
    QString::QString((QString *)&local_44,&DAT_00086924);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x11:
    QString::QString((QString *)&local_44,&DAT_00086938);
    QString::QString(aQStack_40,&DAT_00086949);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x12:
    QString::QString((QString *)&local_44,&DAT_0008696c);
    QString::QString(aQStack_40,&DAT_000867fb);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x13:
    QString::QString((QString *)&local_44,&DAT_0008697d);
    QString::QString(aQStack_40,&DAT_0008698b);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x14:
    QString::QString((QString *)&local_44,&DAT_000869ab);
    QString::QString(aQStack_40,&DAT_00086857);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x15:
    QString::QString((QString *)&local_44,&DAT_000869b3);
    QString::QString(aQStack_40,&DAT_000869c1);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x16:
    QString::QString((QString *)&local_44,&DAT_000869e1);
    QString::QString(aQStack_40,&DAT_00086718);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x17:
    QString::QString((QString *)&local_44,&DAT_00086983);
    QString::QString(aQStack_40,&DAT_000866cf);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x18:
    QString::QString((QString *)&local_44,&DAT_000869f2);
    QString::QString(aQStack_40,&DAT_000869fa);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x19:
    QString::QString((QString *)&local_44,&DAT_00086a79);
    QString::QString(aQStack_40,&DAT_00086a14);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1a:
    QString::QString((QString *)&local_44,&DAT_00086a3d);
    QString::QString(aQStack_40,&DAT_00086a48);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1b:
    QString::QString((QString *)&local_44,&DAT_00086a65);
    QString::QString(aQStack_40,&DAT_000869fa);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1c:
    QString::QString((QString *)&local_44,&DAT_00086a73);
    QString::QString(aQStack_40,&DAT_00086a14);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1d:
    QString::QString((QString *)&local_44,&DAT_000869ea);
    QString::QString(aQStack_40,&DAT_00086a81);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1e:
    QString::QString((QString *)&local_44,&DAT_000869b9);
    QString::QString(aQStack_40,&DAT_00086a98);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1f:
    QString::QString((QString *)&local_44,&DAT_00086ab2);
    QString::QString(aQStack_40,&DAT_00086abd);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x20:
    QString::QString((QString *)&local_44,&DAT_00086ada);
    QString::QString(aQStack_40,&DAT_00086747);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x21:
    QString::QString((QString *)&local_44,&DAT_00086aeb);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x22:
    QString::QString((QString *)&local_44,&DAT_00086af3);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x23:
    QString::QString((QString *)&local_44,&DAT_00086afb);
    QString::QString(aQStack_40,&DAT_00086b09);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x24:
    QString::QString((QString *)&local_44,&DAT_00086b44);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x25:
    QString::QString((QString *)&local_44,&DAT_00086b38);
    QString::QString(aQStack_40,&DAT_00086897);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x26:
    QString::QString((QString *)&local_44,&DAT_00086b4c);
    QString::QString(aQStack_40,&DAT_00086b09);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x27:
    QString::QString((QString *)&local_44,&DAT_00086b5a);
    QString::QString(aQStack_40,&DAT_00086b68);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x28:
    QString::QString((QString *)&local_44,&DAT_00086b9a);
    QString::QString(aQStack_40,&DAT_00086b68);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x29:
    QString::QString((QString *)&local_44,&DAT_00086ba2);
    QString::QString(aQStack_40,&DAT_00086b68);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2a:
    QString::QString((QString *)&local_44,&DAT_00086baa);
    QString::QString(aQStack_40,&DAT_00086baf);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2b:
    QString::QString((QString *)&local_44,&DAT_00086bd5);
    QString::QString(aQStack_40,&DAT_00086baf);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2c:
    QString::QString((QString *)&local_44,&DAT_00086be0);
    QString::QString(aQStack_40,&DAT_0008678a);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2d:
    QString::QString((QString *)&local_44,&DAT_00086bf4);
    QString::QString(aQStack_40,&DAT_0008678a);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2e:
    QString::QString((QString *)&local_44,&DAT_00086bfc);
    QString::QString(aQStack_40,&DAT_00086c07);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2f:
    QString::QString((QString *)&local_44,&DAT_00086bff);
    QString::QString(aQStack_40,&DAT_00086c07);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x30:
    QString::QString((QString *)&local_44,&DAT_00086c4b);
    QString::QString(aQStack_40,&DAT_00086c07);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x31:
    QString::QString((QString *)&local_44,&DAT_00086c45);
    QString::QString(aQStack_40,&DAT_00086c07);
    FUN_00052ec0((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  default:
    QString::operator=(param_1,"");
    return param_1;
  }
  QString::~QString((QString *)&local_3c);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&local_44);
  return param_1;
}
