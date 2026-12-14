// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGraphicsEffect::boundingRect、QGraphicsEffectSource::boundingRect，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x4198ee32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::boundingRect() const */

undefined4 __thiscall QGraphicsEffect::boundingRect(QGraphicsEffect *this)

{
  code *pcVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    local_20 = 0;
  }
  else {
    pcVar1 = *(code **)(*(int *)this + 0x30);
    QGraphicsEffectSource::boundingRect(*(int *)(*(int *)(this + 4) + 0x40),1);
    local_30 = extraout_s0;
    local_2c = extraout_s1;
    local_28 = extraout_s2;
    local_24 = extraout_s3;
    local_20 = (*pcVar1)(this,&local_30);
  }
  return local_20;
}
