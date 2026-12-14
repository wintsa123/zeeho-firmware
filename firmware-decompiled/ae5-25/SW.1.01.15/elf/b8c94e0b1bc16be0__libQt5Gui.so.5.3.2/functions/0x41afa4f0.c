// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::toLower、FUN_41af9c5c、QFactoryLoader::keyMap、QMetaObject::cast、QFileInfo::QFileInfo，使用字符串 "png"，并访问全局量 LAB_41afa526，根据条件分支处理。
// 名称：FUN_41afa4f0
// 地址：0x41afa4f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41afa4f0(QIODevice *param_1,int *param_2)

{
  Data *pDVar1;
  int iVar2;
  int *piVar3;
  QImageIOHandler *this;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  Data **ppDVar7;
  int iVar8;
  int iVar9;
  Data *local_54;
  Data *local_50;
  undefined1 auStack_4c [4];
  QString aQStack_48 [4];
  QFileInfo aQStack_44 [4];
  Data *local_40;
  undefined1 auStack_3c [4];
  Data *local_38 [5];

  QByteArray::toLower();
  local_50 = (Data *)&QArrayData::shared_null;
  iVar2 = FUN_41af9c5c();
  QFactoryLoader::keyMap();
  if ((param_1 == (QIODevice *)0x0) || (*(int *)(*param_2 + 4) != 0)) {
LAB_41afa526:
    iVar9 = -1;
  }
  else {
    piVar3 = (int *)QMetaObject::cast((QObject *)&QFile::staticMetaObject);
    if (piVar3 == (int *)0x0) goto LAB_41afa526;
    (**(code **)(*piVar3 + 0x70))(aQStack_48,piVar3);
    QFileInfo::QFileInfo(aQStack_44,aQStack_48);
    QFileInfo::suffix();
    QString::toLower();
    QString::toLatin1_helper_inplace((QString *)local_38);
    pDVar1 = local_50;
    local_50 = local_38[0];
    iVar9 = *(int *)(local_38[0] + 4);
    local_38[0] = pDVar1;
    FUN_41adc2cc((QString *)local_38);
    FUN_41ad6ade(auStack_3c);
    FUN_41ad6ade(&local_40);
    QFileInfo::~QFileInfo(aQStack_44);
    FUN_41ad6ade(aQStack_48);
    if (iVar9 == 0) goto LAB_41afa526;
    FUN_41ae8294(auStack_3c,&local_50);
    local_38[0] = (Data *)0xffffffff;
    iVar9 = FUN_41af959e(auStack_4c,auStack_3c,(QString *)local_38);
    FUN_41ad6ade(auStack_3c);
  }
  if (*(int *)(local_54 + 4) == 0) {
    ppDVar7 = &local_50;
  }
  else {
    ppDVar7 = &local_54;
  }
  local_40 = *ppDVar7;
  FUN_41ad6a76();
  if (iVar9 != -1) {
    FUN_41ae8294(auStack_3c,&local_50);
    local_38[0] = (Data *)0xffffffff;
    iVar9 = FUN_41af959e(auStack_4c,auStack_3c,local_38);
    FUN_41ad6ade(auStack_3c);
    if (iVar9 != -1) {
      QFactoryLoader::instance(iVar2);
      piVar3 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      if (((piVar3 != (int *)0x0) &&
          (iVar9 = (**(code **)(*piVar3 + 0x30))(piVar3,param_1,&local_50), iVar9 << 0x1e < 0)) &&
         (this = (QImageIOHandler *)(**(code **)(*piVar3 + 0x34))(piVar3,param_1,&local_50),
         this != (QImageIOHandler *)0x0)) goto LAB_41afa5b2;
    }
  }
  if (*(int *)(local_40 + 4) == 0) {
LAB_41afa5b0:
    this = (QImageIOHandler *)0x0;
  }
  else {
    iVar9 = qstrcmp((QByteArray *)&local_40,"png");
    if (iVar9 == 0) {
      this = operator_new(0xc);
      FUN_41b07b6c();
      goto LAB_41afa5b2;
    }
    iVar9 = qstrcmp((QByteArray *)&local_40,"bmp");
    if (iVar9 == 0) {
      this = operator_new(0x4c);
      uVar5 = 1;
    }
    else {
      iVar9 = qstrcmp((QByteArray *)&local_40,"dib");
      if (iVar9 != 0) {
        iVar9 = qstrcmp((QByteArray *)&local_40,"xpm");
        if (iVar9 == 0) {
          this = operator_new(0x28);
          FUN_41b06484();
          goto LAB_41afa5b2;
        }
        iVar9 = qstrcmp((QByteArray *)&local_40,"xbm");
        if (iVar9 == 0) {
          this = operator_new(0x18);
          FUN_41b05b70();
          QVariant::QVariant((QVariant *)local_38,(QByteArray *)&local_40);
          FUN_41b05b4c(this,9,(QVariant *)local_38);
          QVariant::~QVariant((QVariant *)local_38);
          goto LAB_41afa5b2;
        }
        goto LAB_41afa5b0;
      }
      this = operator_new(0x4c);
      uVar5 = 0;
    }
    FUN_41b0462c(this,uVar5);
  }
LAB_41afa5b2:
  if (*(int *)(local_40 + 4) != 0) {
    FUN_41af9624(local_38,auStack_4c);
    iVar8 = *(int *)(local_38[0] + 8);
    iVar6 = *(int *)(local_38[0] + 0xc);
    iVar9 = FUN_41ad6ab4();
    if (iVar9 == 0) {
      QListData::dispose(local_38[0]);
    }
    for (iVar9 = 0; iVar9 < iVar6 - iVar8; iVar9 = iVar9 + 1) {
      QFactoryLoader::instance(iVar2);
      piVar3 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      if ((piVar3 != (int *)0x0) &&
         (iVar4 = (**(code **)(*piVar3 + 0x30))(piVar3,param_1,&local_40), iVar4 << 0x1e < 0)) {
        if (this != (QImageIOHandler *)0x0) {
          (**(code **)(*(int *)this + 4))(this);
        }
        this = (QImageIOHandler *)(**(code **)(*piVar3 + 0x34))(piVar3,param_1,&local_40);
        break;
      }
    }
  }
  if ((this != (QImageIOHandler *)0x0) &&
     (QImageIOHandler::setDevice(this,param_1), *(int *)(local_40 + 4) != 0)) {
    QImageIOHandler::setFormat(this,(QByteArray *)&local_40);
  }
  FUN_41adc2cc((QByteArray *)&local_40);
  FUN_41adbad6(auStack_4c);
  FUN_41adc2cc(&local_50);
  FUN_41adc2cc(&local_54);
  return this;
}
