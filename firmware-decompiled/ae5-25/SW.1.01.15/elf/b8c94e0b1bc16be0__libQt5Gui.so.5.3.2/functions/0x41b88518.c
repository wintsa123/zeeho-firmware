// 功能：构造 QPainterState 对象。
// 名称：QPainterState
// 地址：0x41b88518
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterState::QPainterState(QPainterState const*) */

QPainterState * __thiscall QPainterState::QPainterState(QPainterState *this,QPainterState *param_1)

{
  QPainterState QVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  *(undefined4 *)(this + 4) = 0;
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)this = &PTR__QPainterState_41bf2b9c;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  QFont::QFont((QFont *)(this + 0x10),(QFont *)(param_1 + 0x10));
  QFont::QFont((QFont *)(this + 0x18),(QFont *)(param_1 + 0x18));
  QPen::QPen((QPen *)(this + 0x20),(QPen *)(param_1 + 0x20));
  QBrush::QBrush((QBrush *)(this + 0x24),(QBrush *)(param_1 + 0x24));
  QBrush::QBrush((QBrush *)(this + 0x28),(QBrush *)(param_1 + 0x28));
  QRegion::QRegion((QRegion *)(this + 0x2c),(QRegion *)(param_1 + 0x2c));
  QPainterPath::QPainterPath((QPainterPath *)(this + 0x30),(QPainterPath *)(param_1 + 0x30));
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  FUN_41b7cb50(this + 0x3c,param_1 + 0x3c);
  FUN_41aee078(this + 0x40,param_1 + 0x40);
  FUN_41aee078(this + 0x6c,param_1 + 0x6c);
  FUN_41aee078(this + 0x98,param_1 + 0x98);
  uVar4 = *(undefined4 *)(param_1 + 0xdc);
  uVar7 = *(undefined4 *)(param_1 + 200);
  uVar6 = *(undefined4 *)(param_1 + 0xcc);
  uVar2 = *(undefined4 *)(param_1 + 0xd4);
  uVar5 = *(undefined4 *)(param_1 + 0xc4);
  uVar3 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xc4) = uVar5;
  *(undefined4 *)(this + 200) = uVar7;
  QVar1 = param_1[0xe8];
  uVar5 = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(this + 0xd4) = uVar2;
  *(undefined4 *)(this + 0xcc) = uVar6;
  *(undefined4 *)(this + 0xe4) = uVar5;
  *(undefined4 *)(this + 0xdc) = uVar4;
  *(undefined4 *)(this + 0xe0) = uVar3;
  this[0xe8] = (QPainterState)((byte)this[0xe8] & 0xf8 | (byte)QVar1 & 7);
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
