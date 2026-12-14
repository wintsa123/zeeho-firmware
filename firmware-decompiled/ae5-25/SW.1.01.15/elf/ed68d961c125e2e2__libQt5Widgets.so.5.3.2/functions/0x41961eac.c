// 功能：实现 horizontalShearAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::horizontalShearAt、FUN_41961978、FUN_41961bf2，使用字符串 "horizontalShearAt"，返回处理结果。
// 名称：horizontalShearAt
// 地址：0x41961eac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::horizontalShearAt(float) const */

void __thiscall
QGraphicsItemAnimation::horizontalShearAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("horizontalShearAt");
  FUN_41961bf2(param_1,0,*(int *)(this + 8),*(int *)(this + 8) + 0x4c);
  return;
}
