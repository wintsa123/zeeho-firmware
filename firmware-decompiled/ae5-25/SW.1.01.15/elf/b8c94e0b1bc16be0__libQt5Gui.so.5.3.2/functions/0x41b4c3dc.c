// 功能：实现 brushValues：处理相关业务逻辑；调用 QCss::Declaration::brushValues、QVariant::toList、FUN_41b4caa6、QVariant::type、FUN_41b25742，操作全局量 LAB_41b4c442、LAB_41b4c590，根据条件分支处理，包含循环遍历。
// 名称：brushValues
// 地址：0x41b4c3dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::brushValues(QBrush*, QPalette const&) const */

void __thiscall QCss::Declaration::brushValues(Declaration *this,QBrush *param_1,QPalette *param_2)

{
  undefined4 uVar1;
  bool *pbVar2;
  QBrush *pQVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [2];
  undefined4 local_30;

  if ((*(uint *)(*(int *)this + 0x18) & 0x3fffffff) == 0) {
    uVar7 = 0x1f;
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    ::QVariant::toList();
    while( true ) {
      iVar4 = *(int *)(local_44 + 0xc) - *(int *)(local_44 + 8);
      if (3 < iVar4) {
        iVar4 = 4;
      }
      if (iVar4 <= (int)uVar6) break;
      FUN_41b4caa6(&local_44,uVar6);
      iVar4 = ::QVariant::type();
      if (iVar4 == 0x42) {
        uVar1 = FUN_41b4caa6(&local_44,uVar6);
        FUN_41b25742((QBrush *)local_38,uVar1);
LAB_41b4c442:
        uVar1 = *(undefined4 *)(param_1 + uVar6 * 4);
        *(undefined4 *)(param_1 + uVar6 * 4) = local_38[0];
        local_38[0] = uVar1;
        QBrush::~QBrush((QBrush *)local_38);
      }
      else {
        FUN_41b4caa6(&local_44,uVar6);
        iVar4 = ::QVariant::type();
        if (iVar4 == 2) {
          pbVar2 = (bool *)FUN_41b4caa6(&local_44,uVar6);
          uVar1 = ::QVariant::toInt(pbVar2);
          uVar1 = FUN_41b4c9c0(param_2,uVar1);
          QBrush::QBrush((QBrush *)local_38,uVar1,1);
          goto LAB_41b4c442;
        }
        uVar7 = uVar7 | 1 << (uVar6 & 0xff);
      }
      uVar6 = uVar6 + 1;
    }
    FUN_41b24ebc(&local_44);
    if (uVar7 == 0) goto LAB_41b4c590;
  }
  uVar6 = 0;
  local_4c = &QListData::shared_null;
  while( true ) {
    iVar8 = *(int *)this;
    iVar4 = *(int *)(iVar8 + 0xc);
    iVar5 = *(int *)(iVar4 + 4);
    if (3 < iVar5) {
      iVar5 = 4;
    }
    if (iVar5 <= (int)uVar6) break;
    if (((int)uVar7 >> (uVar6 & 0xff)) << 0x1f < 0) {
      FUN_41b4b3c0((QBrush *)&local_44,iVar4 + uVar6 * 0x18 + *(int *)(iVar4 + 0xc),param_2);
      if (local_3c == 2) {
        local_48 = local_40;
        ::QVariant::QVariant((QVariant *)local_38,2,&local_48,0);
        FUN_41b251be(&local_4c,(QVariant *)local_38);
        ::QVariant::~QVariant((QVariant *)local_38);
        uVar1 = FUN_41b4c9c0(param_2,local_40);
        QBrush::QBrush((QBrush *)local_38,uVar1,1);
        uVar1 = *(undefined4 *)(param_1 + uVar6 * 4);
        *(undefined4 *)(param_1 + uVar6 * 4) = local_38[0];
        local_38[0] = uVar1;
        QBrush::~QBrush((QBrush *)local_38);
      }
      else {
        if (local_3c == 3) {
          local_30 = 0x80000000;
          local_38[0] = 0;
        }
        else {
          ::QVariant::QVariant((QVariant *)local_38,0x42,(QBrush *)&local_44,0);
        }
        FUN_41b251be(&local_4c,(QVariant *)local_38);
        ::QVariant::~QVariant((QVariant *)local_38);
        QBrush::operator=(param_1 + uVar6 * 4,(QBrush *)&local_44);
      }
      QBrush::~QBrush((QBrush *)&local_44);
    }
    uVar6 = uVar6 + 1;
  }
  if ((uVar7 & 0x10) != 0) {
    ::QVariant::QVariant((QVariant *)local_38,(QList *)&local_4c);
    std::swap<QVariant::Private>((Private *)(iVar8 + 0x10),(Private *)local_38);
    ::QVariant::~QVariant((QVariant *)local_38);
  }
  FUN_41b24ebc((QList *)&local_4c);
LAB_41b4c590:
  if (uVar6 == 0) {
    QBrush::QBrush((QBrush *)local_38);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_38[0];
    local_38[0] = uVar1;
    pQVar3 = (QBrush *)QBrush::operator=(param_1 + 8,param_1 + 0xc);
    pQVar3 = (QBrush *)QBrush::operator=(param_1 + 4,pQVar3);
    QBrush::operator=(param_1,pQVar3);
    QBrush::~QBrush((QBrush *)local_38);
  }
  else {
    if (uVar6 == 1) {
      pQVar3 = (QBrush *)QBrush::operator=(param_1 + 4,param_1);
      pQVar3 = (QBrush *)QBrush::operator=(param_1 + 8,pQVar3);
    }
    else {
      if (uVar6 == 2) {
        QBrush::operator=(param_1 + 8,param_1);
      }
      else if (uVar6 != 3) {
        return;
      }
      pQVar3 = param_1 + 4;
    }
    QBrush::operator=(param_1 + 0xc,pQVar3);
  }
  return;
}
