// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188dac2、QTouchEvent::TouchPoint::TouchPoint、QTouchEvent::TouchPoint::pos、QTouchEvent::TouchPoint::startPos、QTouchEvent::TouchPoint::startScreenPos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4188ce08
// 地址：0x4188ce08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188ce08(undefined4 param_1,QGesture *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  TouchPoint *pTVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined8 uVar10;
  TouchPoint aTStack_68 [4];
  TouchPoint aTStack_64 [60];
  undefined8 local_28;

  sVar1 = *(short *)(param_4 + 8);
  iVar4 = *(int *)(param_2 + 4);
  if (sVar1 == 0xc3) {
    if (1 < *(int *)(*(int *)(param_4 + 0x24) + 0xc) - *(int *)(*(int *)(param_4 + 0x24) + 8)) {
      pTVar2 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24,0);
      QTouchEvent::TouchPoint::TouchPoint(aTStack_68,pTVar2);
      pTVar2 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24,1);
      QTouchEvent::TouchPoint::TouchPoint(aTStack_64,pTVar2);
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 100);
      *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x68);
      fVar6 = (float)QTouchEvent::TouchPoint::pos();
      fVar7 = (float)QTouchEvent::TouchPoint::startPos();
      fVar8 = (float)QTouchEvent::TouchPoint::pos();
      fVar9 = (float)QTouchEvent::TouchPoint::startPos();
      QTouchEvent::TouchPoint::pos();
      QTouchEvent::TouchPoint::startPos();
      QTouchEvent::TouchPoint::pos();
      local_28 = QTouchEvent::TouchPoint::startPos();
      fVar6 = (((fVar6 - fVar7) + fVar8) - fVar9) * 0.5;
      fVar7 = (((extraout_s1_02 - extraout_s1_03) + extraout_s1_04) -
              (float)((ulonglong)local_28 >> 0x20)) * 0.5;
      *(float *)(iVar4 + 100) = fVar6;
      *(float *)(iVar4 + 0x68) = fVar7;
      if ((((10.0 < fVar6) || (10.0 < fVar7)) || (fVar6 < -10.0)) || (fVar7 < -10.0)) {
        uVar5 = 4;
        uVar10 = QTouchEvent::TouchPoint::startScreenPos();
        local_28 = uVar10;
        QGesture::setHotSpot(param_2,(QPointF *)&local_28);
      }
      else {
        uVar5 = 2;
      }
      QTouchEvent::TouchPoint::~TouchPoint(aTStack_64);
      QTouchEvent::TouchPoint::~TouchPoint(aTStack_68);
      return uVar5;
    }
  }
  else {
    if (sVar1 == 0xc4) {
      iVar3 = QGesture::state(param_2);
      if (iVar3 == 0) {
        return 0x10;
      }
      if (*(int *)(*(int *)(param_4 + 0x24) + 0xc) - *(int *)(*(int *)(param_4 + 0x24) + 8) == 2) {
        pTVar2 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24,0);
        QTouchEvent::TouchPoint::TouchPoint(aTStack_68,pTVar2);
        pTVar2 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24,1);
        QTouchEvent::TouchPoint::TouchPoint(aTStack_64,pTVar2);
        *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 100);
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x68);
        fVar6 = (float)QTouchEvent::TouchPoint::pos();
        fVar7 = (float)QTouchEvent::TouchPoint::startPos();
        fVar8 = (float)QTouchEvent::TouchPoint::pos();
        fVar9 = (float)QTouchEvent::TouchPoint::startPos();
        QTouchEvent::TouchPoint::pos();
        QTouchEvent::TouchPoint::startPos();
        QTouchEvent::TouchPoint::pos();
        local_28 = QTouchEvent::TouchPoint::startPos();
        *(float *)(iVar4 + 0x68) =
             (((extraout_s1 - extraout_s1_00) + extraout_s1_01) -
             (float)((ulonglong)local_28 >> 0x20)) * 0.5;
        *(float *)(iVar4 + 100) = (((fVar6 - fVar7) + fVar8) - fVar9) * 0.5;
        QTouchEvent::TouchPoint::~TouchPoint(aTStack_64);
        QTouchEvent::TouchPoint::~TouchPoint(aTStack_68);
      }
      return 8;
    }
    if (sVar1 == 0xc2) {
      pTVar2 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24,0);
      QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_28,pTVar2);
      *(undefined4 *)(iVar4 + 100) = 0;
      *(undefined4 *)(iVar4 + 0x68) = 0;
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 100);
      *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x68);
      QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_28);
      return 2;
    }
  }
  return 1;
}
