// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2332c、QFont::resolve、QFont::~QFont、FUN_41b24c4c、FUN_41b24c70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b235ba
// 地址：0x41b235ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b235ba(int param_1,QFont *param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  QVariant aQStack_58 [20];
  float local_44 [8];

  FUN_41b2332c();
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  QFont::resolve((QFont *)local_44);
  fVar2 = *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x10) = local_44[0];
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = local_44[1];
  local_44[0] = fVar2;
  local_44[1] = (float)uVar3;
  QFont::~QFont((QFont *)local_44);
  iVar1 = FUN_41b24c4c(param_1,0x2002);
  if (iVar1 != -1) {
    local_44[0] = 0.7;
    local_44[1] = 0.8;
    local_44[2] = 1.0;
    local_44[3] = 1.2;
    local_44[4] = 1.5;
    local_44[5] = 2.0;
    local_44[6] = 2.4;
    FUN_41b24c70(aQStack_58,param_1,0x2002);
    iVar1 = QVariant::toInt((bool *)aQStack_58);
    uVar4 = iVar1 + 2U & ~((int)(iVar1 + 2U) >> 0x1f);
    if (5 < (int)uVar4) {
      uVar4 = 6;
    }
    QVariant::~QVariant(aQStack_58);
    iVar1 = QFont::pointSize(param_2);
    fVar2 = local_44[uVar4];
    if (iVar1 < 1) {
      uVar3 = QFont::pixelSize(param_2);
      fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = fVar6 * fVar2;
      uVar4 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f;
      if (SUB41(uVar4 >> 0x1f,0) == NAN(fVar6)) {
        iVar1 = (int)(fVar6 + 0.5);
      }
      else {
        fVar2 = (float)VectorSignedToFloat((int)(fVar6 - 1.0),(byte)(uVar4 >> 0x16) & 3);
        iVar1 = (int)((fVar6 - fVar2) + 0.5) + (int)(fVar6 - 1.0);
      }
      QFont::setPixelSize((QFont *)(param_1 + 0x10),iVar1);
    }
    else {
      fVar6 = (float)QFont::pointSizeF(param_2);
      QFont::setPointSizeF((QFont *)(param_1 + 0x10),fVar2 * fVar6);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  return;
}
