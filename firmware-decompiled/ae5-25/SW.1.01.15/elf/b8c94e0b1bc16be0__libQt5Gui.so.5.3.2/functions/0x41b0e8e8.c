// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QTransform::fromTranslate、QFontEngine::getGlyphPositions、QPainterPath::addRect、FUN_41b0fa82，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0e8e8
// 地址：0x41b0e8e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0e8e8(float param_1,float param_2,QFontEngine *param_3,int param_4,QPainterPath *param_5
                 ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float local_c8c;
  float local_c88;
  undefined4 local_c84;
  undefined4 local_c80;
  QTransform aQStack_c7c [44];
  undefined4 local_c50;
  undefined4 local_c4c;
  undefined1 *local_c48;
  undefined1 auStack_c40 [1024];
  undefined4 local_840;
  int local_83c;
  undefined1 *local_838;
  undefined1 local_830 [2052];

  if (*(int *)(param_4 + 0x14) != 0) {
    local_c48 = auStack_c40;
    local_838 = local_830;
    iVar4 = 0;
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_3 + 0x88),(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_83c = 0;
    local_840 = 0x100;
    local_c50 = 0x100;
    local_c4c = 0;
    QTransform::fromTranslate(aQStack_c7c,param_1,param_2 - fVar5);
    QFontEngine::getGlyphPositions(param_3,param_4,aQStack_c7c,param_6,&local_c50,&local_840);
    iVar3 = *(int *)(param_3 + 0x88);
    while (iVar4 < local_83c) {
      iVar1 = iVar4 * 8;
      iVar2 = iVar4 * 8;
      local_c84 = VectorSignedToFloat(iVar3 + -3,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar4 + 1;
      local_c8c = (float)VectorSignedToFloat(*(undefined4 *)(local_838 + iVar2),
                                             (byte)(in_fpscr >> 0x16) & 3);
      local_c88 = (float)VectorSignedToFloat(*(undefined4 *)(local_838 + iVar1 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
      local_c8c = local_c8c * 0.015625;
      local_c88 = local_c88 * 0.015625;
      local_c80 = local_c84;
      QPainterPath::addRect(param_5,(QRectF *)&local_c8c);
    }
    FUN_41b0fa82(&local_c50);
    FUN_41b0fa6c(&local_840);
  }
  return;
}
