// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextLine::height、QTextFormat::intProperty、QTextFormat::doubleProperty、VectorFloatToSignedFixed、QTextLine::ascent，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_41b35c08
// 地址：0x41b35c08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b35c08(float param_1,QTextFormat *param_2,undefined4 param_3,int *param_4,int *param_5,
                int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float extraout_s0;
  float extraout_s0_00;
  int iVar5;
  int iVar6;

  fVar3 = (float)QTextLine::height();
  uVar1 = QTextFormat::intProperty(param_2,0x1049);
  switch(uVar1) {
  case 0:
    break;
  case 1:
    fVar4 = (float)QTextFormat::doubleProperty(param_2,0x1048);
    fVar3 = (fVar3 * fVar4) / 100.0;
    break;
  case 2:
    fVar3 = (float)QTextFormat::doubleProperty(param_2,0x1048);
    fVar3 = param_1 * fVar3;
    break;
  case 3:
    fVar4 = (float)QTextFormat::doubleProperty(param_2,0x1048);
    if (fVar3 < param_1 * fVar4) {
      fVar3 = param_1 * fVar4;
    }
    break;
  case 4:
    fVar4 = (float)QTextFormat::doubleProperty(param_2,0x1048);
    fVar3 = fVar3 + param_1 * fVar4;
    break;
  default:
    fVar3 = 0.0;
  }
  iVar5 = VectorFloatToSignedFixed(fVar3,0x20,6);
  *param_6 = iVar5;
  iVar5 = QTextFormat::intProperty(param_2,0x1049);
  if ((iVar5 == 2) || (iVar5 = QTextFormat::intProperty(param_2,0x1049), iVar5 == 3)) {
    *param_5 = *param_6;
    iVar5 = QTextFormat::intProperty(param_2,0x1049);
    if (iVar5 == 2) {
      fVar3 = (float)QTextLine::ascent();
      fVar4 = (float)QTextLine::leading();
      iVar5 = *param_6 * -0x66666664;
      iVar2 = (*param_6 * 4) / 5;
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      iVar6 = VectorFloatToSignedFixed(fVar3 + fVar4,0x20,6);
    }
    else {
      iVar5 = QTextLine::height();
      iVar2 = *param_6;
      iVar6 = (int)(extraout_s0_00 * 64.0);
    }
    iVar6 = iVar6 - iVar2;
  }
  else {
    iVar5 = QTextLine::height();
    iVar6 = 0;
    *param_5 = (int)(extraout_s0 * 64.0);
  }
  *param_4 = iVar6;
  return iVar5;
}
