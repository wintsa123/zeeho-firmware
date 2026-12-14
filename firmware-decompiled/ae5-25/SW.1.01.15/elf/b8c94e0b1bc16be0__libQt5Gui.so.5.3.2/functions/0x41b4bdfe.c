// 功能：实现 brushValue：处理相关业务逻辑；调用 QCss::Declaration::brushValue、QBrush::QBrush、QVariant::type、FUN_41b25742、QVariant::toInt，根据条件分支处理，返回处理结果。
// 名称：brushValue
// 地址：0x41b4bdfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::brushValue(QPalette const&) const */

QPalette * QCss::Declaration::brushValue(QPalette *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r1;
  undefined4 local_38;
  QBrush aQStack_34 [4];
  undefined4 local_30;
  int local_2c;
  QVariant aQStack_28 [16];

  if (*(int *)(*(int *)(*in_r1 + 0xc) + 4) != 1) {
    QBrush::QBrush((QBrush *)param_1);
    return param_1;
  }
  if ((*(uint *)(*in_r1 + 0x18) & 0x3fffffff) != 0) {
    iVar1 = ::QVariant::type();
    if (iVar1 == 0x42) {
      FUN_41b25742(param_1,*in_r1 + 0x10);
      return param_1;
    }
    iVar1 = ::QVariant::type();
    if (iVar1 == 2) {
      ::QVariant::toInt((bool *)(*in_r1 + 0x10));
      uVar2 = FUN_41b4c9c0();
      QBrush::QBrush((QBrush *)param_1,uVar2,1);
      return param_1;
    }
  }
  FUN_41b4b3c0(aQStack_34,*(int *)(*(int *)(*in_r1 + 0xc) + 0xc) + *(int *)(*in_r1 + 0xc));
  if (local_2c == 2) {
    iVar1 = *in_r1;
    local_38 = local_30;
    ::QVariant::QVariant(aQStack_28,2,&local_38,0);
    std::swap<QVariant::Private>((Private *)(iVar1 + 0x10),(Private *)aQStack_28);
    ::QVariant::~QVariant(aQStack_28);
    uVar2 = FUN_41b4c9c0();
    QBrush::QBrush((QBrush *)param_1,uVar2,1);
  }
  else {
    if (local_2c != 3) {
      iVar1 = *in_r1;
      ::QVariant::QVariant(aQStack_28,0x42,aQStack_34,0);
      std::swap<QVariant::Private>((Private *)(iVar1 + 0x10),(Private *)aQStack_28);
      ::QVariant::~QVariant(aQStack_28);
    }
    QBrush::QBrush((QBrush *)param_1,aQStack_34);
  }
  QBrush::~QBrush(aQStack_34);
  return param_1;
}
