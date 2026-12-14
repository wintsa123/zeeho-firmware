// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGraphicsLineItem::boundingRect、QPen::widthF、QPainterPath::controlPointRect、QPainterPath::~QPainterPath，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x4195454a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::boundingRect() const */

float __thiscall QGraphicsLineItem::boundingRect(QGraphicsLineItem *this)

{
  int iVar1;
  float fVar2;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float local_30 [4];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = *(int *)(this + 4);
  fVar2 = (float)QPen::widthF();
  if (fVar2 == 0.0) {
    fVar2 = *(float *)(iVar1 + 0xb8);
    local_30[0] = *(float *)(iVar1 + 0xc0);
    if (fVar2 < local_30[0]) {
      local_30[0] = fVar2;
    }
  }
  else {
    (**(code **)(*(int *)this + 0x10))((QPainterPath *)local_30,this);
    QPainterPath::controlPointRect();
    local_20 = extraout_s0;
    local_1c = extraout_s1;
    local_18 = extraout_s2;
    local_14 = extraout_s3;
    QPainterPath::~QPainterPath((QPainterPath *)local_30);
    local_30[0] = local_20;
  }
  return local_30[0];
}
