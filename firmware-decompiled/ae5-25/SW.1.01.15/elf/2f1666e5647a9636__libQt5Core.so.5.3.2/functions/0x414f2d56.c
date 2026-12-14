// 功能：实现 toString：处理相关业务逻辑；调用 QTime::toString、isValid、QLocale::system、QLocale::toString、QLocale::QLocale，使用字符串 "%1:%2:%3"，按多分支选择处理路径，读写参数对象字段。
// 名称：toString
// 地址：0x414f2d56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::toString(Qt::DateFormat) const */

undefined4 * QTime::toString(undefined4 *param_1,QTime *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  QLocale aQStack_24 [8];

  iVar1 = isValid(param_2);
  if (iVar1 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    switch(param_3) {
    case 2:
    case 4:
      QLocale::system(aQStack_24);
      QLocale::toString(param_1,aQStack_24,param_2,1);
      break;
    case 3:
    case 6:
      QLocale::QLocale(aQStack_24);
      QLocale::toString(param_1,aQStack_24,param_2,1);
      break;
    case 5:
      QLocale::system(aQStack_24);
      QLocale::toString(param_1,aQStack_24,param_2,0);
      break;
    case 7:
      QLocale::QLocale(aQStack_24);
      QLocale::toString(param_1,aQStack_24,param_2,0);
      break;
    default:
      FUN_414f54e2(auStack_2c,"%1:%2:%3",0xffffffff);
      uVar2 = hour(param_2);
      QString::arg(auStack_28,auStack_2c,uVar2,2,10,0x30);
      uVar2 = minute(param_2);
      QString::arg(aQStack_24,auStack_28,uVar2,2,10,0x30);
      uVar2 = second(param_2);
      QString::arg(param_1,aQStack_24,uVar2,2,10,0x30);
      FUN_414d7bdc(aQStack_24);
      FUN_414d7bdc(auStack_28);
      FUN_414d7bdc(auStack_2c);
      return param_1;
    }
    QLocale::~QLocale(aQStack_24);
  }
  return param_1;
}
