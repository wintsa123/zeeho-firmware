// 功能：构造 QPainterPathStroker 对象。
// 名称：QPainterPathStroker
// 地址：0x41b92bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::QPainterPathStroker(QPen const&) */

QPainterPathStroker * __thiscall
QPainterPathStroker::QPainterPathStroker(QPainterPathStroker *this,QPen *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  QPen *pQStack_14;

  pQStack_14 = param_1;
  pvVar1 = operator_new(0x60);
  FUN_41b8fb88();
  *(void **)this = pvVar1;
  fVar4 = (float)QPen::widthF(param_1);
  setWidth(this,fVar4);
  uVar2 = QPen::capStyle(param_1);
  setCapStyle(this,uVar2);
  uVar2 = QPen::joinStyle(param_1);
  setJoinStyle(this,uVar2);
  fVar4 = (float)QPen::miterLimit(param_1);
  setMiterLimit(this,fVar4);
  fVar4 = (float)QPen::dashOffset(param_1);
  setDashOffset(this,fVar4);
  iVar3 = QPen::style(param_1);
  if (iVar3 == 6) {
    QPen::dashPattern();
    setDashPattern(this,(QVector *)&pQStack_14);
    FUN_41b7ca10((QVector *)&pQStack_14);
  }
  else {
    uVar2 = QPen::style(param_1);
    setDashPattern(this,uVar2);
  }
  return this;
}
