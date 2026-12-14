// 功能：实现 colorValue：处理相关业务逻辑；调用 QCss::Declaration::colorValue、QColor::invalidate、FUN_41b4ca50、FUN_41b4a8d4、QVariant::~QVariant，操作全局量 LAB_41b4b1a4、LAB_41b4b19c，根据条件分支处理，返回处理结果。
// 名称：colorValue
// 地址：0x41b4b13a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::colorValue(QPalette const&) const */

QPalette * QCss::Declaration::colorValue(QPalette *param_1)

{
  int iVar1;
  QColor *pQVar2;
  int *in_r1;
  undefined4 local_4c;
  QVariant aQStack_48 [8];
  QVariant aQStack_40 [16];
  QColor aQStack_30 [16];
  undefined4 local_20;
  int local_1c;

  if (*(int *)(*(int *)(*in_r1 + 0xc) + 4) != 1) {
    QColor::invalidate((QColor *)param_1);
    return param_1;
  }
  if ((*(uint *)(*in_r1 + 0x18) & 0x3fffffff) == 0) {
LAB_41b4b1a4:
    pQVar2 = aQStack_30;
    FUN_41b4ca50(aQStack_48,*(int *)(*(int *)(*in_r1 + 0xc) + 0xc) + *(int *)(*in_r1 + 0xc));
    FUN_41b4a8d4(pQVar2,aQStack_48);
    ::QVariant::~QVariant(aQStack_40);
    iVar1 = *in_r1;
    if (local_1c != 2) {
      ::QVariant::QVariant(aQStack_48,0x43,pQVar2,0);
      std::swap<QVariant::Private>((Private *)(iVar1 + 0x10),(Private *)aQStack_48);
      ::QVariant::~QVariant(aQStack_48);
      goto LAB_41b4b19c;
    }
    local_4c = local_20;
    ::QVariant::QVariant(aQStack_48,2,&local_4c,0);
    std::swap<QVariant::Private>((Private *)(iVar1 + 0x10),(Private *)aQStack_48);
    ::QVariant::~QVariant(aQStack_48);
  }
  else {
    iVar1 = ::QVariant::type();
    if (iVar1 == 0x43) {
      FUN_41b257e2(param_1,*in_r1 + 0x10);
      return param_1;
    }
    iVar1 = ::QVariant::type();
    if (iVar1 != 2) goto LAB_41b4b1a4;
    ::QVariant::toInt((bool *)(*in_r1 + 0x10));
  }
  pQVar2 = (QColor *)FUN_41b4c9c0();
LAB_41b4b19c:
  QColor::QColor((QColor *)param_1,pQVar2);
  return param_1;
}
