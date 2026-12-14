// 功能：实现 shear：处理相关业务逻辑；调用 QGraphicsView::shear、FUN_4188a994、QTransform::shear、setTransform，返回处理结果。
// 名称：shear
// 地址：0x4197b060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::shear(float, float) */

void __thiscall QGraphicsView::shear(QGraphicsView *this,float param_1,float param_2)

{
  QTransform aQStack_44 [48];

  FUN_4188a994(aQStack_44,*(int *)(this + 4) + 0x1fc);
  QTransform::shear(param_1,param_2);
  setTransform(this,aQStack_44,false);
  return;
}
