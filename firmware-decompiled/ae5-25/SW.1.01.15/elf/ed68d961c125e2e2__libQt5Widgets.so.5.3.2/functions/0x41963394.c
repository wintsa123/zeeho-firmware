// 功能：实现 getContentsMargins：查询、读取或获取所需数据；调用 QGraphicsLayoutItem::getContentsMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getContentsMargins
// 地址：0x41963394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::getContentsMargins(float*, float*, float*, float*) const */

void __thiscall
QGraphicsLayoutItem::getContentsMargins
          (QGraphicsLayoutItem *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  if (param_1 != (float *)0x0) {
    *param_1 = 0.0;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = 0.0;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = 0.0;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = 0.0;
  }
  return;
}
