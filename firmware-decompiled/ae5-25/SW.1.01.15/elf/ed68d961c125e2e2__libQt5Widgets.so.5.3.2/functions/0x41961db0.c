// 功能：实现 xTranslationAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::xTranslationAt、FUN_41961978、FUN_41961bf2，使用字符串 "xTranslationAt"，返回处理结果。
// 名称：xTranslationAt
// 地址：0x41961db0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::xTranslationAt(float) const */

void __thiscall QGraphicsItemAnimation::xTranslationAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("xTranslationAt");
  FUN_41961bf2(param_1,0,*(int *)(this + 8),*(int *)(this + 8) + 0x50);
  return;
}
