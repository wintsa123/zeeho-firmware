// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::graphicsEffect、QPainter::worldTransform、QTransform::mapRect、FUN_4195f6ae、QTransform::inverted，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4195655a
// 地址：0x4195655a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4195655a(undefined4 param_1,int param_2,int param_3,int param_4,float *param_5,
            undefined1 *param_6)

{
  undefined1 uVar1;
  int *piVar2;
  QRectF *pQVar3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float local_74;
  float local_70;
  float local_6c;
  float fStack_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;

  fStack_68 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_60 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = 0.0;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = 0;
  }
  if (param_4 == 2) {
    if (*(int *)(param_2 + 0x58) == 0) {
      piVar2 = (int *)QGraphicsItem::graphicsEffect(*(QGraphicsItem **)(param_2 + 0x54));
      (**(code **)(*piVar2 + 0x30))(piVar2,param_5);
      local_6c = extraout_s0_02;
      fStack_68 = extraout_s1_02;
      local_64 = extraout_s2_02;
      local_60 = extraout_s3_02;
    }
    else {
      if (param_3 == 0) {
        local_5c = *param_5;
        local_58 = param_5[1];
        local_54 = param_5[2];
        local_50 = param_5[3];
      }
      else {
        pQVar3 = (QRectF *)QPainter::worldTransform();
        QTransform::mapRect(pQVar3);
        local_5c = extraout_s0_01;
        local_58 = extraout_s1_01;
        local_54 = extraout_s2_01;
        local_50 = extraout_s3_01;
      }
      piVar2 = (int *)QGraphicsItem::graphicsEffect(*(QGraphicsItem **)(param_2 + 0x54));
      (**(code **)(*piVar2 + 0x30))(piVar2,&local_5c);
      local_6c = extraout_s0;
      fStack_68 = extraout_s1;
      local_64 = extraout_s2;
      local_60 = extraout_s3;
      if (param_6 != (undefined1 *)0x0) {
        local_48 = param_5[3];
        local_4c = param_5[2];
        local_74 = extraout_s2;
        local_70 = extraout_s3;
        uVar1 = FUN_4195f6ae(&local_74,&local_4c);
        *param_6 = uVar1;
      }
      if ((*(int *)(param_2 + 0x58) != 0) && (param_3 == 1)) {
        QPainter::worldTransform();
        QTransform::inverted((bool *)&local_4c);
        QTransform::mapRect((QRectF *)&local_4c);
        local_6c = extraout_s0_00;
        fStack_68 = extraout_s1_00;
        local_64 = extraout_s2_00;
        local_60 = extraout_s3_00;
      }
    }
  }
  else if (param_4 == 1) {
    fStack_68 = param_5[1] - 1.5;
    local_64 = param_5[2] + 1.5 + 1.5;
    local_60 = param_5[3] + 1.5 + 1.5;
    local_6c = *param_5 - 1.5;
  }
  else {
    local_6c = *param_5;
    fStack_68 = param_5[1];
    local_64 = param_5[2];
    local_60 = param_5[3];
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = 1;
    }
  }
  QRectF::toAlignedRect();
  return param_1;
}
