// 功能：QPaintEngine：绘制 Rects。
// 名称：drawRects
// 地址：0x41b79e9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawRects(QRectF const*, int) */

void __thiscall QPaintEngine::drawRects(QPaintEngine *this,QRectF *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  if (((*(int *)(this + 8) << 0x16 < 0) &&
      (iVar2 = QPaintEngineState::penNeedsResolving(), iVar2 == 0)) &&
     (iVar2 = QPaintEngineState::brushNeedsResolving(*(QPaintEngineState **)(this + 4)), iVar2 == 0)
     ) {
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      QPainterPath::QPainterPath((QPainterPath *)&local_40);
      QPainterPath::addRect((QPainterPath *)&local_40,param_1 + iVar2 * 0x10);
      iVar1 = QPainterPath::isEmpty((QPainterPath *)&local_40);
      if (iVar1 == 0) {
        (**(code **)(*(int *)this + 0x2c))(this,&local_40);
      }
      QPainterPath::~QPainterPath((QPainterPath *)&local_40);
    }
  }
  else {
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      local_40 = *(float *)param_1;
      local_3c = *(float *)(param_1 + 4);
      local_38 = *(float *)(param_1 + 8) + local_40;
      local_2c = *(float *)(param_1 + 0xc) + local_3c;
      local_34 = local_3c;
      local_30 = local_38;
      local_28 = local_40;
      local_24 = local_2c;
      (**(code **)(*(int *)this + 0x38))(this,&local_40,4,2);
      param_1 = param_1 + 0x10;
    }
  }
  return;
}
