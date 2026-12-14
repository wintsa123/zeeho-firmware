// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::type、QVariant::userType、QVariant::constData、QVariant::convert、FUN_414dabe4，使用字符串 "@Rect("，并访问全局量 LAB_4156bf1e，按多分支选择处理路径。
// 名称：FUN_4156bc2a
// 地址：0x4156bc2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4156bc2a(QString *param_1,QVariant *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 local_4c;
  undefined1 *local_48;
  int iStack_44;
  undefined1 *local_40;
  int iStack_3c;
  undefined *local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  uVar1 = QVariant::type(param_2);
  if (uVar1 == 0x13) {
    iVar2 = QVariant::userType(param_2);
    if (iVar2 == 0x13) {
      piVar3 = (int *)QVariant::constData(param_2);
      iVar2 = piVar3[1];
      iVar5 = piVar3[3];
      iVar7 = piVar3[2];
      puVar6 = (undefined1 *)*piVar3;
    }
    else {
      local_38 = (undefined1 *)0x0;
      iStack_34 = 0;
      local_30 = -1;
      iStack_2c = -1;
      iVar2 = QVariant::convert(param_2,0x13,(QString *)&local_38);
      if (iVar2 == 0) {
        iVar5 = -1;
        iVar7 = -1;
        iVar2 = 0;
        puVar6 = (undefined1 *)0x0;
      }
      else {
        iVar2 = iStack_34;
        iVar5 = iStack_2c;
        iVar7 = local_30;
        puVar6 = local_38;
      }
    }
    FUN_414dabe4((QString *)&local_38,"@Rect(");
    local_48 = local_38;
    iStack_44 = iStack_34;
    QString::append(param_1,local_38,iStack_34);
    QString::number((int)&local_38,(int)puVar6);
    QString::append(param_1,(QString *)&local_38);
    FUN_414d7bdc((QString *)&local_38);
    FUN_414e76c0(param_1,0x20);
    QString::number((int)&local_38,iVar2);
    QString::append(param_1,(QString *)&local_38);
    FUN_414d7bdc((QString *)&local_38);
    FUN_414e76c0(param_1,0x20);
    QString::number((int)&local_38,(iVar7 - (int)puVar6) + 1);
    QString::append(param_1,(QString *)&local_38);
    FUN_414d7bdc((QString *)&local_38);
    FUN_414e76c0(param_1,0x20);
    QString::number((int)&local_38,(iVar5 - iVar2) + 1);
    QString::append(param_1,(QString *)&local_38);
LAB_4156bf1e:
    FUN_414d7bdc(&local_38);
    FUN_414e76c0(param_1,0x29);
    return param_1;
  }
  if (uVar1 < 0x14) {
    switch(uVar1) {
    case 0:
      FUN_414dabe4(&local_38,"@Invalid()");
      FUN_414dac3c(param_1,local_38,iStack_34);
      return param_1;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 10:
switchD_4156bc52_caseD_1:
      QVariant::toString();
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_4c;
      local_4c = uVar4;
      FUN_414d7bdc(&local_4c);
      iVar2 = QString::startsWith(param_1,0x40,1);
      if (iVar2 == 0) {
        return param_1;
      }
      QString::insert(param_1,0,0x40);
      return param_1;
    case 0xc:
      QVariant::toByteArray();
      FUN_414dabe4((QString *)&local_38,"@ByteArray(");
      FUN_414dac3c(param_1,local_38,iStack_34);
      FUN_414dabfa((QString *)&local_38,local_40 + *(int *)(local_40 + 0xc),
                   *(undefined4 *)(local_40 + 4));
      QString::append(param_1,(QString *)&local_38);
      FUN_414d7bdc((QString *)&local_38);
      FUN_414e76c0(param_1,0x29);
      goto LAB_4156bf7c;
    }
  }
  else {
    if (uVar1 == 0x19) {
      iVar2 = QVariant::userType(param_2);
      if (iVar2 == 0x19) {
        piVar3 = (int *)QVariant::constData(param_2);
        iVar2 = piVar3[1];
        puVar6 = (undefined1 *)*piVar3;
      }
      else {
        local_38 = (undefined1 *)0x0;
        iStack_34 = 0;
        iVar2 = QVariant::convert(param_2,0x19,(QString *)&local_38);
        if (iVar2 == 0) {
          iVar2 = 0;
          puVar6 = (undefined1 *)0x0;
        }
        else {
          iVar2 = iStack_34;
          puVar6 = local_38;
        }
      }
      FUN_414dabe4(&local_40,"@Point(");
      local_38 = local_40;
      iStack_34 = iStack_3c;
      QString::append(param_1,local_40,iStack_3c);
      QString::number((int)&local_38,(int)puVar6);
      QString::append(param_1,(QString *)&local_38);
      FUN_414d7bdc((QString *)&local_38);
      FUN_414e76c0(param_1,0x20);
      QString::number((int)&local_38,iVar2);
      QString::append(param_1,(QString *)&local_38);
      goto LAB_4156bf1e;
    }
    if (uVar1 == 0x4b) goto switchD_4156bc52_caseD_1;
    if (uVar1 == 0x15) {
      iVar2 = QVariant::userType(param_2);
      if (iVar2 == 0x15) {
        piVar3 = (int *)QVariant::constData(param_2);
        iVar2 = piVar3[1];
        puVar6 = (undefined1 *)*piVar3;
      }
      else {
        local_38 = (undefined1 *)0xffffffff;
        iStack_34 = -1;
        iVar2 = QVariant::convert(param_2,0x15,(QString *)&local_38);
        if (iVar2 == 0) {
          iVar2 = -1;
          puVar6 = (undefined1 *)0xffffffff;
        }
        else {
          iVar2 = iStack_34;
          puVar6 = local_38;
        }
      }
      FUN_414dabe4((QString *)&local_38,"@Size(");
      local_40 = local_38;
      iStack_3c = iStack_34;
      QString::append(param_1,local_38,iStack_34);
      QString::number((int)&local_38,(int)puVar6);
      QString::append(param_1,(QString *)&local_38);
      FUN_414d7bdc((QString *)&local_38);
      FUN_414e76c0(param_1,0x20);
      QString::number((int)&local_38,iVar2);
      QString::append(param_1,(QString *)&local_38);
      goto LAB_4156bf1e;
    }
  }
  local_40 = QArrayData::shared_null;
  QDataStream::QDataStream((QDataStream *)&local_38,&local_40,2);
  local_28 = 7;
  operator<<((QDataStream *)&local_38,param_2);
  QDataStream::~QDataStream((QDataStream *)&local_38);
  FUN_414dabe4((QDataStream *)&local_38,"@Variant(");
  FUN_414dac3c(param_1,local_38,iStack_34);
  FUN_414dabfa((QDataStream *)&local_38,local_40 + *(int *)(local_40 + 0xc),
               *(undefined4 *)(local_40 + 4));
  QString::append(param_1,(QString *)&local_38);
  FUN_414d7bdc((QDataStream *)&local_38);
  FUN_414e76c0(param_1,0x29);
LAB_4156bf7c:
  FUN_414d7bbc(&local_40);
  return param_1;
}
