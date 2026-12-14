// 功能：实现 instance：处理相关业务逻辑；调用 QFactoryLoader::instance、QPluginLoader::staticPlugins、FUN_41594eca、QStaticPlugin::metaData、QString::fromLatin1_helper，使用字符串 "IID"，并访问全局量 LAB_41593f1a，根据条件分支处理。
// 名称：instance
// 地址：0x41593dee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::instance(int) const */

QObject * __thiscall QFactoryLoader::instance(QFactoryLoader *this,int param_1)

{
  undefined4 uVar1;
  QThread *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QObject *pQVar6;
  int iVar7;
  int local_60;
  undefined4 local_5c;
  QJsonObject aQStack_58 [8];
  undefined4 local_50;
  int iStack_4c;
  QString aQStack_48 [16];
  QJsonValue aQStack_38 [20];

  iVar7 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar4 = *(int *)(iVar7 + 0x48);
    iVar5 = *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8);
    if (iVar5 <= param_1) {
      iVar5 = param_1 - iVar5;
      iVar4 = 0;
      QPluginLoader::staticPlugins((QPluginLoader *)&local_60);
      do {
        if (*(int *)(local_60 + 4) <= iVar4) {
          pQVar6 = (QObject *)0x0;
LAB_41593f1a:
          FUN_41594eca((QPluginLoader *)&local_60);
          return pQVar6;
        }
        QStaticPlugin::metaData();
        local_5c = QString::fromLatin1_helper("IID",3);
        QJsonObject::value(aQStack_48);
        iVar3 = *(int *)(iVar7 + 0x44);
        iStack_4c = *(int *)(iVar3 + 0xc) + iVar3;
        local_50 = *(undefined4 *)(iVar3 + 4);
        QJsonValue::QJsonValue(aQStack_38,local_50,iStack_4c);
        iVar3 = QJsonValue::operator!=((QJsonValue *)aQStack_48,aQStack_38);
        QJsonValue::~QJsonValue(aQStack_38);
        QJsonValue::~QJsonValue((QJsonValue *)aQStack_48);
        FUN_414d7bdc(&local_5c);
        if (iVar3 == 0) {
          if (iVar5 == 0) {
            pQVar6 = (QObject *)(**(code **)(local_60 + iVar4 * 8 + *(int *)(local_60 + 0xc)))();
            QJsonObject::~QJsonObject(aQStack_58);
            goto LAB_41593f1a;
          }
          iVar5 = iVar5 + -1;
        }
        iVar4 = iVar4 + 1;
        QJsonObject::~QJsonObject(aQStack_58);
      } while( true );
    }
    iVar7 = *(int *)(iVar4 + (param_1 + *(int *)(iVar4 + 8)) * 4 + 0x10);
    if ((*(int *)(iVar7 + 0x18) != 0) || (iVar4 = FUN_41596ac0(iVar7), iVar4 != 0)) {
      if ((*(int *)(iVar7 + 0x10) == 0) ||
         ((*(int *)(*(int *)(iVar7 + 0x10) + 4) == 0 || (*(int *)(iVar7 + 0x14) == 0)))) {
        uVar1 = (**(code **)(iVar7 + 0x18))();
        FUN_414d7c78(iVar7 + 0x10,uVar1);
      }
      if (((*(int *)(iVar7 + 0x10) != 0) && (*(int *)(*(int *)(iVar7 + 0x10) + 4) != 0)) &&
         (pQVar6 = *(QObject **)(iVar7 + 0x14), pQVar6 != (QObject *)0x0)) {
        if (*(int *)(*(int *)(pQVar6 + 4) + 8) == 0) {
          pQVar2 = (QThread *)QCoreApplicationPrivate::mainThread();
          QObject::moveToThread(pQVar6,pQVar2);
          return pQVar6;
        }
        return pQVar6;
      }
    }
  }
  return (QObject *)0x0;
}
