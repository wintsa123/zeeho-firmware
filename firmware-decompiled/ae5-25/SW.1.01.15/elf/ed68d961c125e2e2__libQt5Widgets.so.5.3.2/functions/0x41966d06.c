// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：itemIndexMethod
// 地址：0x41966d06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::itemIndexMethod() const */

undefined4 __thiscall QGraphicsScene::itemIndexMethod(QGraphicsScene *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
