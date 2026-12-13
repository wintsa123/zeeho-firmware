// 功能：QBezier：添加 IfClose。
// 名称：addIfClose
// 地址：0x41b56614
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::addIfClose(float*, float) const */

void __thiscall QBezier::addIfClose(QBezier *this,float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  QBezier aQStack_60 [32];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  local_40 = *(undefined4 *)this;
  local_3c = *(undefined4 *)(this + 4);
  local_38 = *(undefined4 *)(this + 8);
  local_34 = *(undefined4 *)(this + 0xc);
  fVar1 = (float)QLineF::length();
  local_40 = *(undefined4 *)(this + 8);
  local_3c = *(undefined4 *)(this + 0xc);
  local_38 = *(undefined4 *)(this + 0x10);
  local_34 = *(undefined4 *)(this + 0x14);
  fVar2 = (float)QLineF::length();
  local_40 = *(undefined4 *)(this + 0x10);
  local_3c = *(undefined4 *)(this + 0x14);
  local_38 = *(undefined4 *)(this + 0x18);
  local_34 = *(undefined4 *)(this + 0x1c);
  fVar3 = (float)QLineF::length();
  local_40 = *(undefined4 *)this;
  local_3c = *(undefined4 *)(this + 4);
  local_38 = *(undefined4 *)(this + 0x18);
  local_34 = *(undefined4 *)(this + 0x1c);
  fVar3 = fVar3 + fVar2 + fVar1 + 0.0;
  fVar1 = (float)QLineF::length();
  if (fVar3 - fVar1 <= param_2) {
    *param_1 = *param_1 + fVar3;
  }
  else {
    FUN_41b56d90(this,aQStack_60,(QBezier *)&local_40);
    addIfClose(aQStack_60,param_1,param_2);
    addIfClose((QBezier *)&local_40,param_1,param_2);
  }
  return;
}
