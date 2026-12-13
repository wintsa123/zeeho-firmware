// 功能：功能未能确认；可见对 QString::QString、QString::replace 的调用。
// 名称：cutUnitStr
// 地址：0x133288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::cutUnitStr(QString) */

undefined4 * StatusDataInfo::cutUnitStr(undefined4 *param_1,undefined4 param_2,QString *param_3)

{
  int iVar1;
  undefined4 *puStack_20;
  undefined4 uStack_1c;

  puStack_20 = param_1;
  uStack_1c = param_2;
  iVar1 = QString::operator!=(param_3,"--");
  if (iVar1 != 0) {
    QString::QString((QString *)&puStack_20,"bar");
    QString::QString((QString *)&uStack_1c,"");
    QString::replace(param_3,&puStack_20,(QString *)&uStack_1c,1);
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&puStack_20);
    QString::QString((QString *)&puStack_20,"kPa");
    QString::QString((QString *)&uStack_1c,"");
    QString::replace(param_3,&puStack_20,(QString *)&uStack_1c,1);
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&puStack_20);
    QString::QString((QString *)&puStack_20,"psi");
    QString::QString((QString *)&uStack_1c,"");
    QString::replace(param_3,&puStack_20,(QString *)&uStack_1c,1);
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&puStack_20);
    QString::QString((QString *)&puStack_20,&DAT_001943f8);
    QString::QString((QString *)&uStack_1c,"");
    QString::replace(param_3,&puStack_20,(QString *)&uStack_1c,1);
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&puStack_20);
    QString::QString((QString *)&puStack_20,&DAT_001943f4);
    QString::QString((QString *)&uStack_1c,"");
    QString::replace(param_3,&puStack_20,(QString *)&uStack_1c,1);
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&puStack_20);
  }
  *param_1 = *(undefined4 *)param_3;
  *(undefined4 **)param_3 = &QArrayData::shared_null;
  return param_1;
}
