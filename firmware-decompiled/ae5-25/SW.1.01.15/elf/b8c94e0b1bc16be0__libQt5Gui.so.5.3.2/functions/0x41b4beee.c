// 功能：实现 extractBackground：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractBackground、QPalette::QPalette、Declaration::brushValue、QBrush::~QBrush、QPalette::~QPalette，操作全局量 LAB_41b4bf8c、LAB_41b4c188，按多分支选择处理路径，包含循环遍历。
// 名称：extractBackground
// 地址：0x41b4beee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractBackground(QBrush*, QString*, QCss::Repeat*,
   QFlags<Qt::AlignmentFlag>*, QCss::Origin*, QCss::Attachment*, QCss::Origin*) */

void __thiscall
QCss::ValueExtractor::extractBackground
          (ValueExtractor *this,QBrush *param_1,QString *param_2,Repeat *param_3,QFlags *param_4,
          Origin *param_5,Attachment *param_6,Origin *param_7)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  ValueExtractor *pVVar6;
  int iVar7;
  int iVar8;
  Origin *pOVar9;
  int iVar10;
  bool *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_98;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_98 = 0;
  uVar1 = 0;
  do {
    iVar12 = *(int *)this;
    if (*(int *)(iVar12 + 4) <= local_98) {
      return;
    }
    iVar7 = *(int *)(iVar12 + 0xc) + local_98 * 4;
    iVar8 = *(int *)(iVar12 + iVar7);
    iVar5 = *(int *)(iVar8 + 0xc);
    if (*(int *)(iVar5 + 4) == 0) goto switchD_41b4bf4e_default;
    if (*(int *)(iVar8 + 8) == 1) {
      QPalette::QPalette((QPalette *)&local_40);
      Declaration::brushValue((QPalette *)&local_58);
      uVar1 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_58;
      local_58 = uVar1;
      QBrush::~QBrush((QBrush *)&local_58);
      QPalette::~QPalette((QPalette *)&local_40);
      goto LAB_41b4bf8c;
    }
    switch(*(int *)(iVar8 + 8)) {
    case 0x3b:
      pVVar6 = this + 0x14;
      if ((*(uint *)(iVar8 + 0x18) & 0x3fffffff) == 0) {
        FUN_41b4c9de(&local_64);
        iVar8 = *(int *)(iVar12 + iVar7);
        FUN_41b4c9de((QBrush *)&local_40);
        uVar1 = local_40;
        local_40 = local_64;
        local_64 = uVar1;
        local_60 = local_3c;
        local_5c = local_38;
        QBrush::~QBrush((QBrush *)&local_40);
        local_40 = *(undefined4 *)param_2;
        *(undefined4 **)param_2 = &QArrayData::shared_null;
        FUN_41ad6ade((QBrush *)&local_40);
        *(undefined4 *)param_3 = 4;
        *(undefined4 *)param_4 = 0x21;
        for (iVar5 = 0; iVar15 = *(int *)(iVar8 + 0xc), iVar5 < *(int *)(iVar15 + 4);
            iVar5 = iVar5 + 1) {
          iVar10 = iVar5 * 0x18;
          iVar13 = *(int *)(iVar15 + 0xc) + iVar10;
          pbVar11 = (bool *)(iVar15 + iVar13 + 8);
          if (*(int *)(iVar15 + iVar13) == 7) {
            ::QVariant::toString();
            uVar1 = *(undefined4 *)param_2;
            *(undefined4 *)param_2 = local_40;
            local_40 = uVar1;
LAB_41b4c188:
            FUN_41ad6ade(&local_40);
          }
          else {
            if (*(int *)(iVar15 + iVar13) == 6) {
              iVar4 = ::QVariant::toInt(pbVar11);
              if (iVar4 == 0x26) {
                local_40 = *(undefined4 *)param_2;
                *(undefined4 **)param_2 = &QArrayData::shared_null;
                goto LAB_41b4c188;
              }
              if ((*(int *)(iVar15 + iVar13) == 6) &&
                 (iVar4 = ::QVariant::toInt(pbVar11), iVar4 == 0x27)) {
                QBrush::QBrush((QBrush *)&local_58,0x13,1);
                QBrush::QBrush((QBrush *)&local_40,(QBrush *)&local_58);
                uVar1 = local_64;
                local_3c = 0x11;
                local_38 = 1;
                local_60 = 0x11;
                local_5c = 1;
                local_64 = local_40;
                local_40 = uVar1;
                QBrush::~QBrush((QBrush *)&local_40);
                QBrush::~QBrush((QBrush *)&local_58);
              }
            }
            ::QVariant::toString();
            iVar4 = FUN_41b46a60(&local_40,&DAT_41bee978,5);
            FUN_41ad6ade(&local_40);
            if (iVar4 == 0) {
              if (*(int *)(iVar15 + iVar13) == 6) {
                iVar4 = *(int *)(iVar8 + 0xc);
                if (iVar5 < *(int *)(iVar4 + 4) + -1) {
                  if (*(int *)(iVar4 + iVar10 + *(int *)(iVar4 + 0xc) + 0x18) == 6) {
                    iVar14 = 2;
                    iVar5 = iVar5 + 1;
                  }
                  else {
                    iVar14 = 1;
                  }
                }
                else {
                  iVar14 = 1;
                }
                iVar10 = FUN_41b46828(iVar4 + iVar10 + *(int *)(iVar4 + 0xc),iVar14);
                if (iVar10 != 0) {
                  *(int *)param_4 = iVar10;
                  goto LAB_41b4c18c;
                }
                iVar5 = iVar5 - (iVar14 + -1);
              }
              FUN_41b4b3c0((QBrush *)&local_40,iVar15 + iVar13,pVVar6);
              uVar1 = local_40;
              local_40 = local_64;
              local_64 = uVar1;
              local_60 = local_3c;
              local_5c = local_38;
              QBrush::~QBrush((QBrush *)&local_40);
            }
            else {
              *(int *)param_3 = iVar4;
            }
          }
LAB_41b4c18c:
        }
        FUN_41b46aea((QBrush *)&local_40,(QBrush *)&local_64,pVVar6);
        uVar1 = *(undefined4 *)param_1;
        *(undefined4 *)param_1 = local_40;
        local_40 = uVar1;
        QBrush::~QBrush((QBrush *)&local_40);
        if (local_5c != 3) {
          QBrush::QBrush((QBrush *)&local_40,(QBrush *)&local_64);
          local_34 = *(undefined4 **)param_2;
          local_3c = local_60;
          local_38 = local_5c;
          FUN_41ad6a76();
          local_30 = *(undefined4 *)param_3;
          local_2c = *(undefined4 *)param_4;
          iVar5 = *(int *)(iVar12 + iVar7);
          iVar12 = FUN_41b4cc70();
          ::QVariant::QVariant((QVariant *)&local_58,iVar12,(QBrush *)&local_40,0);
          std::swap<QVariant::Private>((Private *)(iVar5 + 0x10),(Private *)&local_58);
          ::QVariant::~QVariant((QVariant *)&local_58);
          FUN_41b4cbe8((QBrush *)&local_40);
        }
        QBrush::~QBrush((QBrush *)&local_64);
      }
      else {
        pvVar2 = (void *)FUN_41b4cc70(uVar1);
        pvVar3 = (void *)::QVariant::userType();
        if (pvVar2 == pvVar3) {
          uVar1 = ::QVariant::constData();
          FUN_41b4e320(&local_58,uVar1);
        }
        else {
          FUN_41b4c9de(&local_40);
          local_2c = 0;
          local_34 = &QArrayData::shared_null;
          iVar12 = ::QVariant::convert(iVar8 + 0x10,pvVar2);
          if (iVar12 == 0) {
            uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_4c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_58 = 0;
            local_48 = 0;
            uStack_44 = uStack_54;
            FUN_41b4c9de();
            uStack_44 = 0;
            local_4c = &QArrayData::shared_null;
          }
          else {
            FUN_41b4ca64(&local_58,&local_40);
            local_4c = local_34;
            local_48 = local_30;
            uStack_44 = local_2c;
            local_34 = &QArrayData::shared_null;
          }
          FUN_41b4cbe8(&local_40);
        }
        FUN_41b46aea((QBrush *)&local_40,&local_58,pVVar6);
        uVar1 = *(undefined4 *)param_1;
        *(undefined4 *)param_1 = local_40;
        local_40 = uVar1;
        QBrush::~QBrush((QBrush *)&local_40);
        QString::operator=(param_2,(QString *)&local_4c);
        *(undefined4 *)param_3 = local_48;
        *(undefined4 *)param_4 = uStack_44;
        FUN_41b4cbe8(&local_58);
      }
      goto LAB_41b4bf8c;
    case 0x3c:
      uVar1 = Declaration::originValue();
      pOVar9 = param_5;
      break;
    case 0x3d:
      uVar1 = Declaration::originValue();
      pOVar9 = param_7;
      break;
    case 0x3e:
      if ((*(uint *)(iVar8 + 0x18) & 0x3fffffff) == 0) {
        ::QVariant::toString();
        uVar1 = FUN_41b46a60((QVariant *)&local_40,&DAT_41bee978,5);
        *(undefined4 *)param_3 = uVar1;
        FUN_41ad6ade((QVariant *)&local_40);
        iVar12 = *(int *)(iVar12 + iVar7);
        ::QVariant::QVariant((QVariant *)&local_40,*(int *)param_3);
        std::swap<QVariant::Private>((Private *)(iVar12 + 0x10),(Private *)&local_40);
        ::QVariant::~QVariant((QVariant *)&local_40);
      }
      else {
        uVar1 = ::QVariant::toInt((bool *)(iVar8 + 0x10));
        *(undefined4 *)param_3 = uVar1;
      }
      goto LAB_41b4bf8c;
    case 0x3f:
      uVar1 = Declaration::alignmentValue();
      pOVar9 = (Origin *)param_4;
      break;
    case 0x40:
      uVar1 = Declaration::attachmentValue();
      pOVar9 = (Origin *)param_6;
      break;
    case 0x41:
      if (*(int *)(iVar5 + *(int *)(iVar5 + 0xc)) == 7) {
        ::QVariant::toString();
        uVar1 = *(undefined4 *)param_2;
        *(undefined4 *)param_2 = local_40;
        local_40 = uVar1;
        FUN_41ad6ade(&local_40);
      }
      goto LAB_41b4bf8c;
    default:
      goto switchD_41b4bf4e_default;
    }
    *(undefined4 *)pOVar9 = uVar1;
LAB_41b4bf8c:
    uVar1 = 1;
switchD_41b4bf4e_default:
    local_98 = local_98 + 1;
  } while( true );
}
