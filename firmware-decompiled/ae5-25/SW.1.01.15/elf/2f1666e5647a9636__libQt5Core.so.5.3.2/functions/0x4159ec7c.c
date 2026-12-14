// 功能：实现 read：查询、读取或获取所需数据；调用 QMetaProperty::read、isEnumType、FUN_4159c804、QMetaType::type、QMetaObject::propertyOffset，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：read
// 地址：0x4159ec7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::read(QObject const*) const */

QObject * QMetaProperty::read(QObject *param_1)

{
  Private *pPVar1;
  int iVar2;
  Private *pPVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Private *pPVar6;
  QMetaProperty *in_r1;
  char *extraout_r1;
  int in_r2;
  QMetaType *this;
  undefined8 uVar7;
  int local_60;
  Private *local_5c;
  Private *pPStack_58;
  int *local_54;
  Private **local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_40 [2];
  char *local_38;
  char *local_34;
  char *local_30;

  if ((in_r2 == 0) || (*(int *)in_r1 == 0)) {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    iVar2 = isEnumType(in_r1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)in_r1 + 8);
      pPVar3 = *(Private **)(iVar2 + (*(int *)(in_r1 + 8) * 3 + *(int *)(iVar2 + 0x1c) + 1) * 4);
      this = (QMetaType *)0x0;
      if ((int)pPVar3 < 0) {
        uVar7 = FUN_4159c804(*(int *)in_r1,(uint)pPVar3 & 0x7fffffff);
        this = (QMetaType *)uVar7;
        pPVar3 = (Private *)QMetaType::type(this,(char *)((ulonglong)uVar7 >> 0x20));
      }
      if (pPVar3 == (Private *)0x0) {
        local_5c = (Private *)0xffffffff;
        local_50 = &local_5c;
        QMetaObject::propertyOffset(*(QMetaObject **)in_r1);
        QMetaObject::metacall();
        if (local_5c == (Private *)0xffffffff) {
          local_40[0] = 1;
          local_40[1] = 0xb0a;
          local_38 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetaobject.cpp"
          ;
          local_34 = "QVariant QMetaProperty::read(const QObject*) const";
          local_30 = "default";
          uVar4 = QMetaObject::className(*(QMetaObject **)in_r1);
          uVar5 = name(in_r1);
          QMessageLogger::warning
                    ((char *)local_40,
                     "QMetaProperty::read: Unable to handle unregistered datatype \'%s\' for property \'%s::%s\'"
                     ,this,uVar4,uVar5);
          *(undefined4 *)param_1 = 0;
          *(undefined4 *)(param_1 + 8) = 0x80000000;
          return param_1;
        }
        pPVar3 = local_5c;
      }
    }
    else {
      FUN_4159eb00(local_40,in_r1 + 0xc);
      pPVar3 = (Private *)
               QMetaType::type((QMetaType *)(*(int *)(local_40[0] + 0xc) + local_40[0]),extraout_r1)
      ;
      FUN_414d7bbc(local_40);
      if (pPVar3 == (Private *)0x0) {
        pPVar3 = (Private *)0x2;
      }
    }
    local_60 = -1;
    local_50 = (Private **)0x0;
    local_5c = (Private *)0x0;
    local_48 = 0x80000000;
    local_54 = &local_60;
    pPStack_58 = (Private *)&local_50;
    if (pPVar3 == (Private *)0x29) {
      local_5c = (Private *)&local_50;
    }
    else {
      ::QVariant::QVariant((QVariant *)local_40,(int)pPVar3,(void *)0x0);
      std::swap<QVariant::Private>((Private *)&local_50,(Private *)local_40);
      ::QVariant::~QVariant((QVariant *)local_40);
      local_5c = (Private *)::QVariant::data((QVariant *)&local_50);
    }
    QMetaObject::propertyOffset(*(QMetaObject **)in_r1);
    QMetaObject::metacall();
    pPVar1 = local_5c;
    if (((local_60 == -1) && (pPVar3 != (Private *)0x29)) &&
       (pPVar6 = (Private *)::QVariant::data((QVariant *)&local_50), pPVar1 != pPVar6)) {
      ::QVariant::QVariant((QVariant *)param_1,(int)pPVar3,local_5c);
    }
    else {
      *(Private ***)param_1 = local_50;
      *(undefined4 *)(param_1 + 4) = uStack_4c;
      *(undefined4 *)(param_1 + 8) = local_48;
      local_50 = (Private **)0x0;
      local_48 = 0x80000000;
    }
    ::QVariant::~QVariant((QVariant *)&local_50);
  }
  return param_1;
}
