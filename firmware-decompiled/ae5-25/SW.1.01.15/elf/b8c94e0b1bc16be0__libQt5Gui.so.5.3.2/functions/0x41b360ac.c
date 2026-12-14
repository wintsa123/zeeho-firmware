// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::intProperty、QTextDocument::objectForFormat、VectorSignedToFloat、QTextObject::format、QTextFormat::toListFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b360ac
// 地址：0x41b360ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b360ac(int param_1,QTextFormat *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  QTextFormat aQStack_28 [8];
  QTextFormat aQStack_20 [8];

  uVar1 = QTextFormat::intProperty(param_2,0x1040);
  iVar2 = QTextDocument::objectForFormat(*(QTextFormat **)(param_1 + 0x48));
  fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = 0;
  if (iVar2 != 0) {
    QTextObject::format();
    QTextFormat::toListFormat();
    uVar1 = QTextFormat::intProperty(aQStack_20,0x3001);
    fVar4 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = fVar6 + fVar4;
    QTextFormat::~QTextFormat(aQStack_20);
    QTextFormat::~QTextFormat(aQStack_28);
    uVar1 = extraout_r1;
  }
  fVar4 = ABS(fVar6);
  if (ABS(fVar6) != 0.0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      fVar4 = 1.0;
    }
    else {
      uVar1 = FUN_41b137e4(*(int *)(param_1 + 0x44),uVar1);
      uVar3 = qt_defaultDpi();
      fVar4 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = fVar4 / fVar5;
    }
    fVar5 = (float)QTextDocument::indentWidth(*(QTextDocument **)(param_1 + 0x48));
    fVar4 = (float)VectorFloatToSignedFixed(fVar6 * fVar4 * fVar5,0x20,6);
  }
  return fVar4;
}
