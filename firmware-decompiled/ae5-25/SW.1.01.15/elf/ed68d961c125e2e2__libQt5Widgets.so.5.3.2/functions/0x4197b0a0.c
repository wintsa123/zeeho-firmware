// 功能：实现 translate：转换、编码或序列化数据；调用 QGraphicsView::translate、FUN_4188a994、QTransform::translate、setTransform，返回处理结果。
// 名称：translate
// 地址：0x4197b0a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::translate(float, float) */

void __thiscall QGraphicsView::translate(QGraphicsView *this,float param_1,float param_2)

{
  QTransform aQStack_44 [48];

  FUN_4188a994(aQStack_44,*(int *)(this + 4) + 0x1fc);
  QTransform::translate(param_1,param_2);
  setTransform(this,aQStack_44,false);
  return;
}
