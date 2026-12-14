// 功能：实现 colorValues：处理相关业务逻辑；调用 QCss::Declaration::colorValues、FUN_41b4ca50、FUN_41b4a8d4、QVariant::~QVariant、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：colorValues
// 地址：0x41b4b210
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::colorValues(QColor*, QPalette const&) const */

void __thiscall QCss::Declaration::colorValues(Declaration *this,QColor *param_1,QPalette *param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool *pbVar3;
  QColor *pQVar4;
  QVariant *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_60;
  undefined4 local_5c;
  QVariant aQStack_58 [8];
  QVariant aQStack_50 [16];
  QColor aQStack_40 [16];
  undefined4 local_30;
  int local_2c;

  pQVar5 = (QVariant *)&local_60;
  if ((*(uint *)(*(int *)this + 0x18) & 0x3fffffff) == 0) {
    local_60 = &QListData::shared_null;
    iVar7 = 0;
    while( true ) {
      iVar8 = *(int *)this;
      iVar6 = *(int *)(iVar8 + 0xc);
      iVar1 = *(int *)(iVar6 + 4);
      if (3 < iVar1) {
        iVar1 = 4;
      }
      if (iVar1 <= iVar7) break;
      iVar1 = iVar7 * 0x10;
      FUN_41b4ca50(aQStack_58,iVar6 + iVar7 * 0x18 + *(int *)(iVar6 + 0xc));
      FUN_41b4a8d4((QVariant *)aQStack_40,aQStack_58);
      ::QVariant::~QVariant(aQStack_50);
      if (local_2c == 2) {
        local_5c = local_30;
        ::QVariant::QVariant(aQStack_58,2,&local_5c,0);
        FUN_41b251be(&local_60,aQStack_58);
        ::QVariant::~QVariant(aQStack_58);
        pQVar4 = (QColor *)FUN_41b4c9c0(param_2,local_30);
      }
      else {
        ::QVariant::QVariant(aQStack_58,0x43,(QVariant *)aQStack_40,0);
        FUN_41b251be(&local_60,aQStack_58);
        ::QVariant::~QVariant(aQStack_58);
        pQVar4 = aQStack_40;
      }
      iVar7 = iVar7 + 1;
      QColor::operator=(param_1 + iVar1,pQVar4);
    }
    ::QVariant::QVariant((QVariant *)aQStack_40,(QList *)&local_60);
    std::swap<QVariant::Private>((Private *)(iVar8 + 0x10),(Private *)aQStack_40);
    ::QVariant::~QVariant((QVariant *)aQStack_40);
  }
  else {
    pQVar5 = aQStack_58;
    iVar7 = 0;
    ::QVariant::toList();
    while( true ) {
      iVar6 = *(int *)(*(int *)(*(int *)this + 0xc) + 4);
      if (3 < iVar6) {
        iVar6 = 4;
      }
      if (iVar6 <= iVar7) break;
      FUN_41b4caa6(pQVar5,iVar7);
      iVar6 = iVar7 * 0x10;
      iVar1 = ::QVariant::type();
      if (iVar1 == 0x43) {
        uVar2 = FUN_41b4caa6(pQVar5,iVar7);
        FUN_41b257e2(aQStack_40,uVar2);
        pQVar4 = aQStack_40;
      }
      else {
        pbVar3 = (bool *)FUN_41b4caa6(pQVar5,iVar7);
        uVar2 = ::QVariant::toInt(pbVar3);
        pQVar4 = (QColor *)FUN_41b4c9c0(param_2,uVar2);
      }
      iVar7 = iVar7 + 1;
      QColor::operator=(param_1 + iVar6,pQVar4);
    }
  }
  FUN_41b24ebc(pQVar5);
  if (iVar7 == 0) {
    QColor::invalidate(aQStack_40);
    pQVar4 = (QColor *)QColor::operator=(param_1 + 0x30,aQStack_40);
    pQVar4 = (QColor *)QColor::operator=(param_1 + 0x20,pQVar4);
    pQVar4 = (QColor *)QColor::operator=(param_1 + 0x10,pQVar4);
  }
  else {
    if (iVar7 == 1) {
      pQVar4 = (QColor *)QColor::operator=(param_1 + 0x10,param_1);
      pQVar4 = (QColor *)QColor::operator=(param_1 + 0x20,pQVar4);
    }
    else {
      if (iVar7 == 2) {
        QColor::operator=(param_1 + 0x20,param_1);
      }
      else if (iVar7 != 3) {
        return;
      }
      pQVar4 = param_1 + 0x10;
    }
    param_1 = param_1 + 0x30;
  }
  QColor::operator=(param_1,pQVar4);
  return;
}
