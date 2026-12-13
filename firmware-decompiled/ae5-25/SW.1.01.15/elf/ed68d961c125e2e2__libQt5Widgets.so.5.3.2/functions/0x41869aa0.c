// 功能：通过过程链接表转发对 QGraphicsItemPrivate::discardUpdateRequest 的调用。
// 名称：discardUpdateRequest
// 地址：0x41869aa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QGraphicsItemPrivate::discardUpdateRequest
          (QGraphicsItemPrivate *this,bool param_1,bool param_2,bool param_3)

{
  discardUpdateRequest(this,param_1,param_2,param_3);
  return;
}
