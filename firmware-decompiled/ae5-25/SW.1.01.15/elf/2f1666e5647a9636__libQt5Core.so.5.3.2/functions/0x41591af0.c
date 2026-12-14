// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QJsonValue、FUN_414f55f2、QJsonValue::toBool、FUN_414f557e，使用字符串 "QJsonValue(undefined)"，并访问全局量 LAB_41591be8，按多分支选择处理路径。
// 名称：operator<<
// 地址：0x41591af0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QJsonValue const&) */

int * operator<<(int *param_1,int *param_2,QJsonValue *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QTextStream *pQVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s1;
  int local_30;
  undefined1 *local_2c;
  QString aQStack_28 [12];

  uVar6 = *(uint *)(param_3 + 0xc);
  if (5 < uVar6) {
    if (uVar6 != 0x80) goto LAB_41591be8;
    *(undefined1 *)(*param_2 + 0x14) = 0;
    pcVar5 = "QJsonValue(undefined)";
    goto LAB_41591b2a;
  }
  *(undefined1 *)(*param_2 + 0x14) = 0;
  switch(uVar6) {
  case 1:
    puVar2 = (undefined4 *)FUN_414f55f2(param_2,"QJsonValue(bool, ");
    iVar7 = QJsonValue::toBool(param_3,false);
    if (iVar7 == 0) {
      pcVar5 = "false";
    }
    else {
      pcVar5 = "true";
    }
    QTextStream::operator<<((QTextStream *)*puVar2,pcVar5);
    piVar1 = (int *)FUN_414f557e(puVar2);
    pcVar5 = ")";
    goto LAB_41591b60;
  case 2:
    puVar2 = (undefined4 *)FUN_414f55f2(param_2,"QJsonValue(double, ");
    uVar3 = QJsonValue::toDouble(0.0);
    QTextStream::operator<<((QTextStream *)*puVar2,(double)CONCAT44(extraout_s1,uVar3));
    piVar1 = (int *)FUN_414f557e(puVar2);
    pcVar5 = ")";
    goto LAB_41591b60;
  case 3:
    puVar2 = (undefined4 *)FUN_414f55f2(param_2,"QJsonValue(string, ");
    local_2c = QArrayData::shared_null;
    QJsonValue::toString(aQStack_28);
    pQVar4 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar2,'\"');
    pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,aQStack_28);
    QTextStream::operator<<(pQVar4,'\"');
    uVar3 = FUN_414f557e(puVar2);
    FUN_414f55f2(uVar3,")");
    FUN_414d7bdc(aQStack_28);
    FUN_414d7bdc(&local_2c);
    goto LAB_41591be8;
  case 4:
    FUN_414f55f2(param_2,"QJsonValue(array, ");
    local_30 = *param_2;
    *(undefined1 *)(local_30 + 0x14) = 0;
    *(int *)(local_30 + 0xc) = *(int *)(local_30 + 0xc) + 1;
    QJsonValue::toArray();
    operator<<(&local_2c,&local_30,(QJsonArray *)aQStack_28);
    FUN_414fc978(&local_2c);
    QJsonArray::~QJsonArray((QJsonArray *)aQStack_28);
    FUN_414fc978(&local_30);
    pcVar5 = ")";
    *(undefined1 *)(*param_2 + 0x14) = 0;
    break;
  case 5:
    FUN_414f55f2(param_2,"QJsonValue(object, ");
    local_30 = *param_2;
    *(undefined1 *)(local_30 + 0x14) = 0;
    *(int *)(local_30 + 0xc) = *(int *)(local_30 + 0xc) + 1;
    QJsonValue::toObject();
    operator<<(&local_2c,&local_30,(QJsonObject *)aQStack_28);
    FUN_414fc978(&local_2c);
    QJsonObject::~QJsonObject((QJsonObject *)aQStack_28);
    FUN_414fc978(&local_30);
    pcVar5 = ")";
    *(undefined1 *)(*param_2 + 0x14) = 0;
    break;
  default:
    pcVar5 = "QJsonValue(null)";
  }
LAB_41591b2a:
  piVar1 = param_2;
LAB_41591b60:
  FUN_414f55f2(piVar1,pcVar5);
LAB_41591be8:
  pQVar4 = (QTextStream *)*param_2;
  pQVar4[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar4,' ');
  iVar8 = *param_2;
  iVar7 = *(int *)(iVar8 + 0xc);
  *param_1 = iVar8;
  *(int *)(iVar8 + 0xc) = iVar7 + 1;
  return param_1;
}
