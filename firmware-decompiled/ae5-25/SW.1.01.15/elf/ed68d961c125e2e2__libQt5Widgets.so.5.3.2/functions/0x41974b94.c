// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 4) 的值。
// 名称：widget
// 地址：0x41974b94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneEvent::widget() const */

undefined4 __thiscall QGraphicsSceneEvent::widget(QGraphicsSceneEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 4);
}
