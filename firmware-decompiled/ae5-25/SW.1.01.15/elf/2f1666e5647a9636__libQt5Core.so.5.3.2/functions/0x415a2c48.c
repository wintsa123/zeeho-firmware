// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QMetaType::create、operator_new、FUN_415a51dc、FUN_415a4cbc、FUN_414d5462，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：create
// 地址：0x415a2c48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::create(int, void const*) */

QDateTime * __thiscall QMetaType::create(QMetaType *this,int param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  QDateTime *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int local_1c;
  void *pvStack_18;

  local_1c = param_1;
  pvStack_18 = param_2;
  switch(this) {
  case (QMetaType *)0x0:
  case (QMetaType *)0x2b:
  case (QMetaType *)0x2c:
    this_00 = (QDateTime *)0x0;
    break;
  case (QMetaType *)0x1:
    if (param_1 == 0) {
      this_00 = operator_new(1);
      *this_00 = (QDateTime)0x0;
    }
    else {
      this_00 = operator_new(1);
      *this_00 = *(QDateTime *)param_1;
    }
    break;
  case (QMetaType *)0x2:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x3:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x4:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined8 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x5:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined8 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x6:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x7:
    if (param_1 == 0) {
      this_00 = operator_new(2);
      *(undefined2 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(2);
      *(undefined2 *)this_00 = *(undefined2 *)param_1;
    }
    break;
  case (QMetaType *)0x8:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined1 **)this_00 = QMapDataBase::shared_null;
    }
    else {
      this_00 = operator_new(4);
      FUN_415a51dc(this_00,param_1);
    }
    break;
  case (QMetaType *)0x9:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined1 **)this_00 = QListData::shared_null;
    }
    else {
      this_00 = operator_new(4);
      FUN_415a4cbc(this_00,param_1);
    }
    break;
  case (QMetaType *)0xa:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined1 **)this_00 = QArrayData::shared_null;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      FUN_414d5462();
    }
    break;
  case (QMetaType *)0xb:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined1 **)this_00 = QListData::shared_null;
    }
    else {
      this_00 = operator_new(4);
      FUN_414e5ca0(this_00,param_1);
    }
    break;
  case (QMetaType *)0xc:
    this_00 = (QDateTime *)FUN_4159fadc(param_1);
    break;
  case (QMetaType *)0xd:
    this_00 = (QDateTime *)FUN_4159fadc(param_1);
    break;
  case (QMetaType *)0xe:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0x80000000;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0xf:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0xffffffff;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x10:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      QDateTime::QDateTime(this_00);
    }
    else {
      this_00 = operator_new(4);
      QDateTime::QDateTime(this_00,(QDateTime *)param_1);
    }
    break;
  case (QMetaType *)0x11:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      QUrl::QUrl((QUrl *)this_00);
    }
    else {
      this_00 = operator_new(4);
      QUrl::QUrl((QUrl *)this_00,(QUrl *)param_1);
    }
    break;
  case (QMetaType *)0x12:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      QLocale::QLocale((QLocale *)this_00);
    }
    else {
      this_00 = operator_new(4);
      QLocale::QLocale((QLocale *)this_00,(QLocale *)param_1);
    }
    break;
  case (QMetaType *)0x13:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
      *(undefined4 *)(this_00 + 8) = 0xffffffff;
      *(undefined4 *)(this_00 + 0xc) = 0xffffffff;
    }
    else {
      this_00 = operator_new(0x10);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
      *(undefined4 *)(this_00 + 8) = uVar4;
      *(undefined4 *)(this_00 + 0xc) = uVar5;
    }
    break;
  case (QMetaType *)0x14:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
    }
    else {
      this_00 = operator_new(0x10);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
      *(undefined4 *)(this_00 + 8) = uVar4;
      *(undefined4 *)(this_00 + 0xc) = uVar5;
    }
    break;
  case (QMetaType *)0x15:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined4 *)this_00 = 0xffffffff;
      *(undefined4 *)(this_00 + 4) = 0xffffffff;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x16:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined4 *)this_00 = 0xbf800000;
      *(undefined4 *)(this_00 + 4) = 0xbf800000;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x17:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
    }
    else {
      this_00 = operator_new(0x10);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
      *(undefined4 *)(this_00 + 8) = uVar4;
      *(undefined4 *)(this_00 + 0xc) = uVar5;
    }
    break;
  case (QMetaType *)0x18:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
    }
    else {
      this_00 = operator_new(0x10);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
      *(undefined4 *)(this_00 + 8) = uVar4;
      *(undefined4 *)(this_00 + 0xc) = uVar5;
    }
    break;
  case (QMetaType *)0x19:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x1a:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
    }
    else {
      this_00 = operator_new(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
    }
    break;
  case (QMetaType *)0x1b:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      QRegExp::QRegExp((QRegExp *)this_00);
    }
    else {
      this_00 = operator_new(4);
      QRegExp::QRegExp((QRegExp *)this_00,(QRegExp *)param_1);
    }
    break;
  case (QMetaType *)0x1c:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined1 **)this_00 = QHashData::shared_null;
    }
    else {
      this_00 = operator_new(4);
      FUN_415a4d78(this_00,param_1);
    }
    break;
  case (QMetaType *)0x1d:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      QEasingCurve::QEasingCurve((QEasingCurve *)this_00,0);
    }
    else {
      this_00 = operator_new(4);
      QEasingCurve::QEasingCurve((QEasingCurve *)this_00,(QEasingCurve *)param_1);
    }
    break;
  case (QMetaType *)0x1e:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = 0;
      *(undefined8 *)(this_00 + 8) = 0;
    }
    else {
      this_00 = operator_new(0x10);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
      *(undefined4 *)(this_00 + 8) = uVar4;
      *(undefined4 *)(this_00 + 0xc) = uVar5;
    }
    break;
  case (QMetaType *)0x1f:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x20:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x21:
    if (param_1 == 0) {
      this_00 = operator_new(2);
      *(undefined2 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(2);
      *(undefined2 *)this_00 = *(undefined2 *)param_1;
    }
    break;
  case (QMetaType *)0x22:
    this_00 = (QDateTime *)FUN_4159f694(param_1);
    break;
  case (QMetaType *)0x23:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x24:
    if (param_1 == 0) {
      this_00 = operator_new(2);
      *(undefined2 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(2);
      *(undefined2 *)this_00 = *(undefined2 *)param_1;
    }
    break;
  case (QMetaType *)0x25:
    this_00 = (QDateTime *)FUN_4159f694(param_1);
    break;
  case (QMetaType *)0x26:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x27:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(4);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
    }
    break;
  case (QMetaType *)0x28:
    if (param_1 == 0) {
      this_00 = operator_new(1);
      *this_00 = (QDateTime)0x0;
    }
    else {
      this_00 = operator_new(1);
      *this_00 = *(QDateTime *)param_1;
    }
    break;
  case (QMetaType *)0x29:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)(this_00 + 8) = 0x80000000;
      *(undefined4 *)this_00 = 0;
    }
    else {
      this_00 = operator_new(0x10);
      ::QVariant::QVariant((QVariant *)this_00,(QVariant *)param_1);
    }
    break;
  case (QMetaType *)0x2a:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      *(undefined4 *)this_00 = 0xffffffff;
      *(undefined4 *)(this_00 + 4) = 0xffffffff;
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
    }
    else {
      this_00 = operator_new(0x10);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)this_00 = *(undefined4 *)param_1;
      *(undefined4 *)(this_00 + 4) = uVar3;
      *(undefined4 *)(this_00 + 8) = uVar4;
      *(undefined4 *)(this_00 + 0xc) = uVar5;
    }
    break;
  case (QMetaType *)0x2d:
    if (param_1 == 0) {
      this_00 = operator_new(0x10);
      QJsonValue::QJsonValue((QJsonValue *)this_00,0);
    }
    else {
      this_00 = operator_new(0x10);
      QJsonValue::QJsonValue((QJsonValue *)this_00,(QJsonValue *)param_1);
    }
    break;
  case (QMetaType *)0x2e:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      QJsonObject::QJsonObject((QJsonObject *)this_00);
    }
    else {
      this_00 = operator_new(8);
      QJsonObject::QJsonObject((QJsonObject *)this_00,(QJsonObject *)param_1);
    }
    break;
  case (QMetaType *)0x2f:
    if (param_1 == 0) {
      this_00 = operator_new(8);
      QJsonArray::QJsonArray((QJsonArray *)this_00);
    }
    else {
      this_00 = operator_new(8);
      QJsonArray::QJsonArray((QJsonArray *)this_00,(QJsonArray *)param_1);
    }
    break;
  case (QMetaType *)0x30:
    if (param_1 == 0) {
      this_00 = operator_new(4);
      QJsonDocument::QJsonDocument((QJsonDocument *)this_00);
    }
    else {
      this_00 = operator_new(4);
      QJsonDocument::QJsonDocument((QJsonDocument *)this_00,(QJsonDocument *)param_1);
    }
    break;
  default:
    if ((int)this < 0x400) {
      this_00 = (QDateTime *)0x0;
    }
    else {
      piVar1 = (int *)FUN_4159f700();
      local_1c = FUN_4159fa20();
      FUN_4159f6ae(&local_1c);
      if ((piVar1 == (int *)0x0) || (iVar2 = *piVar1, *(int *)(iVar2 + 4) < (int)(this + -0x3ff))) {
        this_00 = (QDateTime *)0x0;
        FUN_4159f6cc(&local_1c);
      }
      else {
        pcVar6 = *(code **)((int)(this + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc));
        FUN_4159f6cc(&local_1c);
        this_00 = (QDateTime *)(*pcVar6)(param_1);
      }
    }
    break;
  case (QMetaType *)0x40:
    this_00 = (QDateTime *)FUN_4159f558(0x40);
    break;
  case (QMetaType *)0x41:
    this_00 = (QDateTime *)FUN_4159f558(0x41);
    break;
  case (QMetaType *)0x42:
    this_00 = (QDateTime *)FUN_4159f558(0x42);
    break;
  case (QMetaType *)0x43:
    this_00 = (QDateTime *)FUN_4159f558(0x43);
    break;
  case (QMetaType *)0x44:
    this_00 = (QDateTime *)FUN_4159f558(0x44);
    break;
  case (QMetaType *)0x45:
    this_00 = (QDateTime *)FUN_4159f558(0x45);
    break;
  case (QMetaType *)0x46:
    this_00 = (QDateTime *)FUN_4159f558(0x46);
    break;
  case (QMetaType *)0x47:
    this_00 = (QDateTime *)FUN_4159f558(0x47);
    break;
  case (QMetaType *)0x48:
    this_00 = (QDateTime *)FUN_4159f558(0x48);
    break;
  case (QMetaType *)0x49:
    this_00 = (QDateTime *)FUN_4159f558(0x49);
    break;
  case (QMetaType *)0x4a:
    this_00 = (QDateTime *)FUN_4159f558(0x4a);
    break;
  case (QMetaType *)0x4b:
    this_00 = (QDateTime *)FUN_4159f558(0x4b);
    break;
  case (QMetaType *)0x4c:
    this_00 = (QDateTime *)FUN_4159f558(0x4c);
    break;
  case (QMetaType *)0x4d:
    this_00 = (QDateTime *)FUN_4159f558(0x4d);
    break;
  case (QMetaType *)0x4e:
    this_00 = (QDateTime *)FUN_4159f558(0x4e);
    break;
  case (QMetaType *)0x4f:
    this_00 = (QDateTime *)FUN_4159f558(0x4f);
    break;
  case (QMetaType *)0x50:
    this_00 = (QDateTime *)FUN_4159f558(0x50);
    break;
  case (QMetaType *)0x51:
    this_00 = (QDateTime *)FUN_4159f558(0x51);
    break;
  case (QMetaType *)0x52:
    this_00 = (QDateTime *)FUN_4159f558(0x52);
    break;
  case (QMetaType *)0x53:
    this_00 = (QDateTime *)FUN_4159f558(0x53);
    break;
  case (QMetaType *)0x54:
    this_00 = (QDateTime *)FUN_4159f558(0x54);
    break;
  case (QMetaType *)0x55:
    this_00 = (QDateTime *)FUN_4159f558(0x55);
    break;
  case (QMetaType *)0x56:
    this_00 = (QDateTime *)FUN_4159f558(0x56);
    break;
  case (QMetaType *)0x79:
    this_00 = (QDateTime *)0x0;
    if (qMetaTypeWidgetsHelper != (undefined4 *)0x0) {
      this_00 = (QDateTime *)(*(code *)*qMetaTypeWidgetsHelper)(param_1);
    }
  }
  return this_00;
}
