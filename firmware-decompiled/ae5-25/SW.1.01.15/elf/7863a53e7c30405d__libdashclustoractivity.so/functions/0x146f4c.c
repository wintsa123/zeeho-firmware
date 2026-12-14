// 功能：节日彩蛋栈添加：按给定索引在栈中查到对应项并将时间值为参数2，随后调用 property_Stack_sync 写回属性。
// 名称：property_Stack_add
// 地址：0x146f4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::property_Stack_add(int, int) */

void __thiscall CustomFunction::property_Stack_add(CustomFunction *this,int param_1,int param_2)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  CustomFunction *pCVar4;
  CustomFunction *pCVar5;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QDebug aQStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  char *pcStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char *apcStack_58 [6];
  char *pcStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;

  if (param_1 == 0) {
    return;
  }
  iVar3 = 0;
  pCVar4 = this + 0x3c;
  while( true ) {
    if (param_1 == *(int *)pCVar4) {
      *(int *)(this + (iVar3 + 0x14) * 4) = param_2;
      goto CustomFunction_property_Stack_sync;
    }
    if (*(int *)pCVar4 == 0) break;
    iVar3 = iVar3 + 1;
    pCVar4 = pCVar4 + 4;
    if (iVar3 == 5) {
CustomFunction_property_Stack_sync:
      puStack_80 = &QListData::shared_null;
      puStack_7c = &QListData::shared_null;
      pCVar4 = this + 0x3c;
      do {
        QString::QString((QString *)apcStack_58,"%1");
        pCVar5 = pCVar4 + 4;
        QString::arg((QString *)&pcStack_40,(QString *)apcStack_58,*(int *)pCVar4,
                     *(int *)pCVar4 >> 0x1f,0,10,0x20);
        QList<QString>::append((QList<QString> *)&puStack_80,(QString *)&pcStack_40);
        QString::~QString((QString *)&pcStack_40);
        QString::~QString((QString *)apcStack_58);
        QString::QString((QString *)apcStack_58,"%1");
        QString::arg((QString *)&pcStack_40,(QString *)apcStack_58,*(undefined4 *)(pCVar4 + 0x14),0,
                     0,10,0x20);
        QList<QString>::append((QList<QString> *)&puStack_7c,(QString *)&pcStack_40);
        QString::~QString((QString *)&pcStack_40);
        QString::~QString((QString *)apcStack_58);
        pCVar4 = pCVar5;
      } while (this + 0x50 != pCVar5);
      QString::QString((QString *)&pcStack_40,":");
      QtPrivate::QStringList_join
                (aQStack_78,(QList<QString> *)&puStack_80,
                 (int)pcStack_40 + *(int *)((int)pcStack_40 + 0xc));
      QString::~QString((QString *)&pcStack_40);
      QString::toStdString_abi_cxx11_();
      property_set("persist.sys.festivalindex",apcStack_58[0]);
      pcStack_40 = (char *)0x1;
      uStack_3c = 0xf4;
      pcStack_38 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      pcStack_34 = "void CustomFunction::property_Stack_sync()";
      pcStack_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_6c,"property_Stack_write_index:");
      QDebug::operator<<(pQVar2,apcStack_58[0]);
      QDebug::~QDebug((QDebug *)&uStack_6c);
      QString::QString((QString *)&pcStack_40,":");
      QtPrivate::QStringList_join
                (aQStack_74,(QList<QString> *)&puStack_7c,
                 (int)(pcStack_40 + *(int *)(pcStack_40 + 0xc)));
      QString::~QString((QString *)&pcStack_40);
      QString::toStdString_abi_cxx11_();
      pcVar1 = pcStack_40;
      property_set("persist.sys.festivaltime",pcStack_40);
      uStack_6c = 1;
      uStack_68 = 0xfa;
      pcStack_64 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      pcStack_60 = "void CustomFunction::property_Stack_sync()";
      pcStack_5c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"property_Stack_write_time:");
      QDebug::operator<<(pQVar2,pcVar1);
      QDebug::~QDebug(aQStack_70);
      std::__cxx11::string::_M_dispose();
      QString::~QString(aQStack_74);
      std::__cxx11::string::_M_dispose();
      QString::~QString(aQStack_78);
      QList<QString>::~QList((QList<QString> *)&puStack_7c);
      QList<QString>::~QList((QList<QString> *)&puStack_80);
      return;
    }
  }
  *(int *)(this + iVar3 * 4 + 0x3c) = param_1;
  *(int *)(this + iVar3 * 4 + 0x50) = param_2;
  goto CustomFunction_property_Stack_sync;
}
