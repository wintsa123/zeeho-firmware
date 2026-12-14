// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::QPainterPath、QPainterPath::~QPainterPath、QPainterPathStroker::QPainterPathStroker、QPen::capStyle、QPainterPathStroker::setCapStyle，根据条件分支处理，返回处理结果。
// 名称：FUN_41953fde
// 地址：0x41953fde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_41953fde(QPainterPath *param_1,QPainterPath *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  QPainterPath *pQStack_20;
  QPainterPath *pQStack_1c;

  pQStack_20 = param_1;
  pQStack_1c = param_2;
  QPainterPath::QPainterPath((QPainterPath *)&pQStack_1c);
  iVar1 = QPainterPath::operator==(param_2,(QPainterPath *)&pQStack_1c);
  QPainterPath::~QPainterPath((QPainterPath *)&pQStack_1c);
  if (iVar1 == 0) {
    QPainterPathStroker::QPainterPathStroker((QPainterPathStroker *)&pQStack_20);
    uVar2 = QPen::capStyle();
    QPainterPathStroker::setCapStyle(&pQStack_20,uVar2);
    fVar3 = (float)QPen::widthF();
    if (0.0 < fVar3) {
      fVar3 = (float)QPen::widthF();
    }
    else {
      fVar3 = 1e-08;
    }
    QPainterPathStroker::setWidth(fVar3);
    uVar2 = QPen::joinStyle();
    QPainterPathStroker::setJoinStyle(&pQStack_20,uVar2);
    fVar3 = (float)QPen::miterLimit();
    QPainterPathStroker::setMiterLimit(fVar3);
    QPainterPathStroker::createStroke((QPainterPath *)&pQStack_1c);
    QPainterPath::addPath((QPainterPath *)&pQStack_1c);
    QPainterPath::QPainterPath(param_1,(QPainterPath *)&pQStack_1c);
    QPainterPath::~QPainterPath((QPainterPath *)&pQStack_1c);
    QPainterPathStroker::~QPainterPathStroker((QPainterPathStroker *)&pQStack_20);
  }
  else {
    QPainterPath::QPainterPath(param_1,param_2);
  }
  return param_1;
}
