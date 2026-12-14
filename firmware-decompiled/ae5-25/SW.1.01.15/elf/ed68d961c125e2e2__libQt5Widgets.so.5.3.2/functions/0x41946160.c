// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::isDir、QString::fromLatin1_helper、QFileInfo::size、QMetaObject::tr、QLocale::QLocale，操作全局量 LAB_419461ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41946160
// 地址：0x41946160
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41946160(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  undefined2 uVar6;
  char acStack_2c [4];
  QLocale aQStack_28 [4];
  undefined1 auStack_24 [4];

  iVar1 = QFileInfo::isDir();
  if (iVar1 != 0) {
    uVar2 = QString::fromLatin1_helper("",0);
    *param_1 = uVar2;
    return param_1;
  }
  uVar5 = QFileInfo::size();
  iVar1 = (int)(uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  if (uVar5 < 0x10000000000) {
    if (iVar1 == 0 && uVar3 < 0x40000000) {
      if (iVar1 == 0 && uVar3 < 0x100000) {
        uVar6 = 0xffff;
        if (iVar1 == 0 && uVar3 < 0x400) {
          QMetaObject::tr(acStack_2c,(char *)&QFileSystemModel::staticMetaObject,0x419b507f);
          QLocale::QLocale(aQStack_28);
        }
        else {
          uVar6 = 0xffff;
          QMetaObject::tr(acStack_2c,(char *)&QFileSystemModel::staticMetaObject,0x419b04ca);
          QLocale::QLocale(aQStack_28);
        }
        QLocale::toString(CONCAT44(aQStack_28,auStack_24));
        goto LAB_419461ec;
      }
      uVar6 = 0xffff;
      QMetaObject::tr(acStack_2c,(char *)&QFileSystemModel::staticMetaObject,0x419b04c4);
      QLocale::QLocale(aQStack_28);
      fVar4 = (float)VectorSignedFixedToFloat(uVar3,0x20,0x14);
    }
    else {
      uVar6 = 0xffff;
      QMetaObject::tr(acStack_2c,(char *)&QFileSystemModel::staticMetaObject,0x419b04be);
      QLocale::QLocale(aQStack_28);
      fVar4 = (float)__aeabi_ul2f(uVar3,iVar1);
      fVar4 = fVar4 * 9.313226e-10;
    }
  }
  else {
    uVar6 = 0xffff;
    QMetaObject::tr(acStack_2c,(char *)&QFileSystemModel::staticMetaObject,0x419b04b8);
    QLocale::QLocale(aQStack_28);
    fVar4 = (float)__aeabi_ul2f(uVar3,iVar1);
    fVar4 = fVar4 * 9.094947e-13;
  }
  QLocale::toString((double)fVar4,(char)auStack_24,(int)aQStack_28);
LAB_419461ec:
  QString::arg(param_1,acStack_2c,auStack_24,0,CONCAT22(uVar6,0x20));
  FUN_4186e0ca(auStack_24);
  QLocale::~QLocale(aQStack_28);
  FUN_4186e0ca(acStack_2c);
  return param_1;
}
