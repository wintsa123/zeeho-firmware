// 功能：实现 rotate：处理相关业务逻辑；调用 QGraphicsView::rotate、FUN_4188a994、QTransform::rotate、setTransform，返回处理结果。
// 名称：rotate
// 地址：0x4197addc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::rotate(float) */

void __thiscall QGraphicsView::rotate(QGraphicsView *this,float param_1)

{
  QTransform aQStack_44 [48];

  FUN_4188a994(aQStack_44,*(int *)(this + 4) + 0x1fc);
  QTransform::rotate(param_1,aQStack_44,2);
  setTransform(this,aQStack_44,false);
  return;
}
