// 功能：实现 draw：处理相关业务逻辑；调用 QGraphicsEffectSource::draw、QPixmap::QPixmap、QPixmapCache::find、QTransform::QTransform、QPainter::worldTransform，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：draw
// 地址：0x4198f542
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::draw(QPainter*) */

void __thiscall QGraphicsEffectSource::draw(QGraphicsEffectSource *this,QPainter *param_1)

{
  int iVar1;
  QTransform *pQVar2;
  int iVar3;
  uint in_fpscr;
  QPixmap aQStack_90 [24];
  QTransform aQStack_78 [44];
  undefined4 local_4c;
  undefined4 local_48;

  iVar3 = *(int *)(this + 4);
  QPixmap::QPixmap(aQStack_90);
  iVar1 = QPixmapCache::find((Key *)(iVar3 + 0x50),aQStack_90);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4),param_1);
  }
  else {
    QTransform::QTransform(aQStack_78);
    if (*(int *)(iVar3 + 0x40) == 0) {
      pQVar2 = (QTransform *)QPainter::worldTransform();
      QTransform::operator=(aQStack_78,pQVar2);
      QTransform::QTransform((QTransform *)&local_4c);
      QPainter::setWorldTransform((QTransform *)param_1,SUB41((QTransform *)&local_4c,0));
    }
    local_4c = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    local_48 = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x4c),(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_4c);
    if (*(int *)(iVar3 + 0x40) == 0) {
      QPainter::setWorldTransform((QTransform *)param_1,SUB41(aQStack_78,0));
    }
  }
  QPixmap::~QPixmap(aQStack_90);
  return;
}
