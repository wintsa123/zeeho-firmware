// 功能：析构 QGraphicsScene 对象。
// 名称：~QGraphicsScene
// 地址：0x41969424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::~QGraphicsScene() */

QGraphicsScene * __thiscall QGraphicsScene::~QGraphicsScene(QGraphicsScene *this)

{
  ~QGraphicsScene(this);
  operator_delete(this);
  return this;
}
