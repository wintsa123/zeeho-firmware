// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::palette、QPalette::QPalette、FUN_418a9bba、FUN_418a8e74、FUN_418ac54c，操作全局量 DAT_41a3a5f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418aead8
// 地址：0x418aead8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aead8(undefined4 param_1,QWidget *param_2)

{
  int iVar1;
  QPalette *pQVar2;
  uint uVar3;
  QPalette *pQVar4;
  int *piVar5;
  QHashData *this;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  QPalette aQStack_98 [8];
  QWidget *local_90 [2];
  uint local_88;
  uint local_80 [23];

  iVar8 = 0;
  puVar10 = local_80;
  puVar9 = local_80 + 6;
  local_80[0] = 0x80000001;
  local_80[1] = 0;
  local_80[2] = 2;
  local_80[3] = 1;
  local_80[4] = 1;
  local_80[5] = 2;
  pQVar2 = (QPalette *)QWidget::palette(param_2);
  QPalette::QPalette(aQStack_98,pQVar2);
  pQVar2 = (QPalette *)FUN_418a9bba(param_2);
  do {
    uVar3 = *puVar10;
    uVar11 = FUN_418a8e74(param_2);
    FUN_418ac54c(puVar9,param_1,param_2,0,(uint)uVar11 | uVar3,
                 (uint)((ulonglong)uVar11 >> 0x20) | (int)uVar3 >> 0x1f);
    if (iVar8 == 0) {
      QObject::property((char *)local_90);
      uVar3 = local_88 & 0x3fffffff;
      QVariant::~QVariant((QVariant *)local_90);
      if (uVar3 == 0) {
        FUN_418a9b1c(param_1,param_2,*(int *)(param_2 + 0x14) + 0x28);
      }
      FUN_418aea04(param_1,param_2);
      if (param_2 != (QWidget *)pQVar2) {
        FUN_418aea04(param_1,pQVar2);
      }
    }
    iVar8 = iVar8 + 1;
    FUN_418aae04(puVar9,aQStack_98,puVar10[1],pQVar2,param_2 != (QWidget *)pQVar2);
    FUN_418b80d8(puVar9);
    iVar1 = DAT_41a3a5f8;
    puVar10 = puVar10 + 2;
  } while (iVar8 != 3);
  local_90[0] = param_2;
  pQVar4 = (QPalette *)QWidget::palette(param_2);
  iVar8 = iVar1 + 0x14;
  FUN_418b69e4(iVar8);
  piVar5 = (int *)FUN_418b6a34(iVar8,local_90,puVar9);
  this = (QHashData *)*piVar5;
  if (this == *(QHashData **)(iVar1 + 0x14)) {
    iVar6 = QHashData::willGrow(this);
    if (iVar6 != 0) {
      piVar5 = (int *)FUN_418b6a34(iVar8,local_90,puVar9);
    }
    piVar7 = (int *)QHashData::allocateNode(*(int *)(iVar1 + 0x14));
    *piVar7 = *piVar5;
    piVar7[1] = local_80[6];
    piVar7[2] = (int)local_90[0];
    QPalette::QPalette((QPalette *)(piVar7 + 3),pQVar4);
    iVar8 = *(int *)(iVar1 + 0x14);
    *piVar5 = (int)piVar7;
    *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
  }
  else {
    QPalette::operator=((QPalette *)(this + 0xc),pQVar4);
  }
  QWidget::setPalette((QPalette *)param_2);
  if (param_2 != (QWidget *)pQVar2) {
    QWidget::setPalette(pQVar2);
  }
  QPalette::~QPalette(aQStack_98);
  return;
}
