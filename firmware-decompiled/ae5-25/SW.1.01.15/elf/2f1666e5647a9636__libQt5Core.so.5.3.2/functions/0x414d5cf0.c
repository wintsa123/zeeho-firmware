// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、QEasingCurve::valueForProgress、FUN_414d5954、QVariant::QVariant、FUN_414d6b0c，操作全局量 LAB_414d5e80、LAB_414d5e28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d5cf0
// 地址：0x414d5cf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d5cf0(int param_1,int param_2)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  undefined4 local_58 [2];
  undefined4 local_50;
  float local_48 [2];
  QVariant aQStack_40 [20];

  iVar5 = *(int *)(*(int *)(param_1 + 0xb8) + 4);
  if ((*(uint *)(param_1 + 0x78) & 0x3fffffff) != 0) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 < 2) {
    return;
  }
  fVar7 = 1.0;
  if (*(int *)(param_1 + 0x44) != 0) {
    fVar7 = 0.0;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x4c),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar8 = (float)VectorSignedToFloat(*(int *)(param_1 + 0xb4),(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = fVar7 / fVar8;
  }
  fVar7 = (float)QEasingCurve::valueForProgress((QEasingCurve *)(param_1 + 0xb0),fVar7);
  if (((param_2 == 0) &&
      ((*(float *)(param_1 + 0x80) <= 0.0 || (*(float *)(param_1 + 0x80) <= fVar7)))) &&
     ((1.0 <= *(float *)(param_1 + 0x98) || (fVar7 <= *(float *)(param_1 + 0x98)))))
  goto LAB_414d5e80;
  iVar5 = *(int *)(param_1 + 0xb8);
  iVar6 = *(int *)(iVar5 + 0xc);
  uVar1 = FUN_414d5954();
  local_50 = 0x80000000;
  local_58[0] = 0;
  local_48[0] = fVar7;
  QVariant::QVariant(aQStack_40,(QVariant *)local_58);
  pfVar2 = (float *)FUN_414d6b0c(iVar6 + iVar5,uVar1,local_48,0x414d57c3);
  QVariant::~QVariant(aQStack_40);
  QVariant::~QVariant((QVariant *)local_58);
  iVar6 = *(int *)(param_1 + 0xb8);
  iVar5 = param_1 + 0x80;
  if (pfVar2 == (float *)(*(int *)(iVar6 + 0xc) + iVar6)) {
    if ((*pfVar2 == 0.0) && (1 < *(int *)(iVar6 + 4))) {
      FUN_414d6864(iVar5,pfVar2);
      pfVar4 = pfVar2 + 6;
    }
    else {
      local_48[0] = 0.0;
      QVariant::QVariant(aQStack_40,(QVariant *)(param_1 + 0x70));
      FUN_414d6af6(iVar5,local_48);
      QVariant::~QVariant(aQStack_40);
LAB_414d5e28:
      pfVar4 = pfVar2;
    }
LAB_414d5e04:
    FUN_414d6864(param_1 + 0x98,pfVar4);
  }
  else {
    pfVar4 = pfVar2 + -6;
    pfVar3 = (float *)FUN_414d5954(iVar6);
    if (pfVar3 != pfVar2) {
      FUN_414d6864(iVar5,pfVar4);
      goto LAB_414d5e28;
    }
    if ((pfVar3[-6] == 1.0) && (1 < *(int *)(iVar6 + 4))) {
      FUN_414d6864(iVar5,pfVar3 + -0xc);
      goto LAB_414d5e04;
    }
    FUN_414d6864(iVar5,pfVar4);
    local_48[0] = 1.0;
    QVariant::QVariant(aQStack_40,(QVariant *)(param_1 + 0x70));
    FUN_414d6af6(param_1 + 0x98,local_48);
    QVariant::~QVariant(aQStack_40);
  }
  FUN_414d5bc8(param_1);
LAB_414d5e80:
  FUN_414d5bf8(fVar7,param_1);
  return;
}
