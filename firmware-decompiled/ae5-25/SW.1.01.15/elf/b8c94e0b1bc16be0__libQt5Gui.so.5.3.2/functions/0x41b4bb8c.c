// 功能：实现 borderValue：处理相关业务逻辑；调用 QCss::ValueExtractor::borderValue、FUN_41b4cd70、QVariant::userType、QVariant::constData、FUN_41b4e3b8，操作全局量 LAB_41b4bc0a、LAB_41b4bd28，根据条件分支处理，读写参数对象字段。
// 名称：borderValue
// 地址：0x41b4bb8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::borderValue(QCss::Declaration const&, int*, QCss::BorderStyle*, QBrush*) */

void __thiscall
QCss::ValueExtractor::borderValue
          (ValueExtractor *this,Declaration *param_1,int *param_2,BorderStyle *param_3,
          QBrush *param_4)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  QBrush *this_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_68;
  int iStack_64;
  undefined4 local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int iStack_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar5 = *(int *)param_1;
  uVar6 = *(uint *)(iVar5 + 0x18) & 0x3fffffff;
  if (uVar6 != 0) {
    pvVar1 = (void *)FUN_41b4cd70();
    this_00 = (QBrush *)&uStack_4c;
    pvVar2 = (void *)::QVariant::userType();
    if (pvVar1 == pvVar2) {
      uVar3 = ::QVariant::constData();
      FUN_41b4e3b8((QBrush *)&local_58,uVar3);
    }
    else {
      FUN_41b4c9de((QBrush *)&local_34);
      iVar5 = ::QVariant::convert(iVar5 + 0x10,pvVar1);
      if (iVar5 == 0) {
        iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_58 = 0;
        local_48 = 0;
        iStack_44 = iStack_54;
        FUN_41b4c9de(this_00);
      }
      else {
        local_58 = local_40;
        iStack_54 = local_3c;
        local_50 = local_38;
        FUN_41b4ca64(this_00,(QBrush *)&local_34);
      }
      QBrush::~QBrush((QBrush *)&local_34);
    }
    iVar5 = FUN_41b46a06((QBrush *)&local_58,this + 4);
    *param_2 = iVar5;
    *(int *)param_3 = local_50;
    if (iStack_44 == 0) {
      QColor::invalidate((QColor *)&local_40);
      QBrush::QBrush((QBrush *)&local_5c,(QColor *)&local_40,1);
    }
    else {
      FUN_41b46aea((QBrush *)&local_5c,this_00,this + 0x14);
    }
    uVar3 = *(undefined4 *)param_4;
    *(undefined4 *)param_4 = local_5c;
    local_5c = uVar3;
    QBrush::~QBrush((QBrush *)&local_5c);
    goto LAB_41b4bc0a;
  }
  *param_2 = 0;
  *(undefined4 *)param_3 = 1;
  QColor::invalidate((QColor *)&local_40);
  QBrush::QBrush((QBrush *)&local_58,(QColor *)&local_40,1);
  iVar5 = *(int *)param_4;
  *(int *)param_4 = local_58;
  local_58 = iVar5;
  QBrush::~QBrush((QBrush *)&local_58);
  if (*(int *)(*(int *)(*(int *)param_1 + 0xc) + 4) == 0) {
    return;
  }
  FUN_41b4c9de(&local_34);
  local_40 = 0;
  local_38 = 1;
  if ((*(uint *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)(*(int *)(*(int *)param_1 + 0xc) + 0xc))
      & 0xfffffffd) == 1) {
    local_3c = uVar6;
    lengthValue((Value *)&local_68);
    local_40 = local_68;
    local_3c = iStack_64;
    iVar5 = FUN_41b46a06((QColor *)&local_40,this + 4);
    iVar7 = *(int *)param_1;
    iVar4 = *(int *)(iVar7 + 0xc);
    *param_2 = iVar5;
    if (1 < *(int *)(iVar4 + 4)) {
      iVar5 = 1;
      goto LAB_41b4bd28;
    }
    iVar5 = FUN_41b4cd70();
    ::QVariant::QVariant((QVariant *)&local_58,iVar5,(QColor *)&local_40,0);
LAB_41b4bd18:
    std::swap<QVariant::Private>((Private *)(iVar7 + 0x10),(Private *)&local_58);
    ::QVariant::~QVariant((QVariant *)&local_58);
    this_00 = (QBrush *)&local_34;
  }
  else {
    iVar5 = 0;
    local_3c = 0;
LAB_41b4bd28:
    FUN_41b4ca50((QBrush *)&local_58,
                 *(int *)(*(int *)param_1 + 0xc) +
                 iVar5 * 0x18 + *(int *)(*(int *)(*(int *)param_1 + 0xc) + 0xc));
    iVar7 = 0;
    if (local_58 == 6) {
      iVar7 = FUN_41b468f0((QBrush *)&local_58);
    }
    local_38 = iVar7;
    ::QVariant::~QVariant((QVariant *)&local_50);
    iVar7 = *(int *)param_1;
    if (local_38 == 0) {
      local_38 = 1;
    }
    else {
      iVar5 = iVar5 + 1;
      *(int *)param_3 = local_38;
      if (*(int *)(*(int *)(iVar7 + 0xc) + 4) <= iVar5) {
        iVar5 = FUN_41b4cd70();
        ::QVariant::QVariant((QVariant *)&local_58,iVar5,(QColor *)&local_40,0);
        goto LAB_41b4bd18;
      }
    }
    this_00 = (QBrush *)&local_34;
    FUN_41b4b3c0((QBrush *)&local_58,
                 *(int *)(iVar7 + 0xc) + iVar5 * 0x18 + *(int *)(*(int *)(iVar7 + 0xc) + 0xc),
                 this + 0x14);
    iVar5 = local_58;
    local_58 = local_34;
    local_34 = iVar5;
    local_30 = iStack_54;
    local_2c = local_50;
    QBrush::~QBrush((QBrush *)&local_58);
    FUN_41b46aea((QBrush *)&local_58,this_00,this + 0x14);
    iVar5 = *(int *)param_4;
    *(int *)param_4 = local_58;
    local_58 = iVar5;
    QBrush::~QBrush((QBrush *)&local_58);
    if (local_2c != 3) {
      iVar7 = *(int *)param_1;
      iVar5 = FUN_41b4cd70();
      ::QVariant::QVariant((QVariant *)&local_58,iVar5,(QColor *)&local_40,0);
      std::swap<QVariant::Private>((Private *)(iVar7 + 0x10),(Private *)&local_58);
      ::QVariant::~QVariant((QVariant *)&local_58);
    }
  }
LAB_41b4bc0a:
  QBrush::~QBrush(this_00);
  return;
}
