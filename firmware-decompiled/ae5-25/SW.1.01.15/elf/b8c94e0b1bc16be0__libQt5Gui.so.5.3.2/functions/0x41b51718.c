// 功能：功能未能确认；可见对 QPainterPath::boundingRect、ceilf 的调用。
// 名称：create
// 地址：0x41b51718
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceFieldData::create(QPainterPath const&, bool) */

undefined4 QDistanceFieldData::create(QPainterPath *param_1,bool param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float extraout_s2;
  undefined4 extraout_s3;
  QPainterPath *local_20;
  uint uStack_1c;
  float local_18;
  undefined4 local_14;

  uVar2 = (uint)param_2;
  if (uVar2 == 0) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = 8;
  }
  local_20 = param_1;
  uStack_1c = uVar2;
  QPainterPath::boundingRect(param_1);
  fVar4 = 8.0;
  if (uVar2 == 0) {
    fVar4 = 16.0;
  }
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  fVar4 = ceilf(extraout_s2 / fVar4);
  if (uVar2 == 0) {
    uStack_1c = 0x40;
  }
  else {
    uStack_1c = 0x80;
  }
  local_20 = (QPainterPath *)((int)fVar4 + 10);
  uVar1 = create((QSize *)&local_20);
  FUN_41b50e46(uVar1,param_1,uVar3,5);
  return uVar1;
}
