// 功能：实现 fromString：处理相关业务逻辑；调用 QTime::fromString、QLocale::system、QLocale::toTime、QLocale::QLocale、FUN_414f2878，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：fromString
// 地址：0x414f2ca4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::fromString(QString const&, Qt::DateFormat) */

undefined4 QTime::fromString(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *local_1c;
  undefined4 local_18;
  int iStack_14;

  iStack_14 = *(int *)(*param_1 + 4);
  if (iStack_14 == 0) {
    return 0xffffffff;
  }
  switch(param_2) {
  case 2:
  case 4:
    QLocale::system((QLocale *)&local_1c);
    uVar1 = QLocale::toTime((QLocale *)&local_1c,param_1,1);
    break;
  case 3:
  case 6:
    QLocale::QLocale((QLocale *)&local_1c);
    uVar1 = QLocale::toTime((QLocale *)&local_1c,param_1,1);
    break;
  case 5:
    QLocale::system((QLocale *)&local_1c);
    uVar1 = QLocale::toTime((QLocale *)&local_1c,param_1,0);
    break;
  case 7:
    QLocale::QLocale((QLocale *)&local_1c);
    uVar1 = QLocale::toTime((QLocale *)&local_1c,param_1,0);
    break;
  case 8:
    local_1c = (int *)0xffffffff;
    FUN_414f2878(param_1,0,(QLocale *)&local_1c);
    return local_1c;
  default:
    local_18 = 0;
    local_1c = param_1;
    uVar1 = FUN_414f1eec((QLocale *)&local_1c);
    return uVar1;
  }
  QLocale::~QLocale((QLocale *)&local_1c);
  return uVar1;
}
