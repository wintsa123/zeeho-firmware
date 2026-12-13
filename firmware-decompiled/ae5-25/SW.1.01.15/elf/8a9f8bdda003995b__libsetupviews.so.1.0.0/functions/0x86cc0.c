// 功能：构造 StringWheelWidget 对象。
// 名称：StringWheelWidget
// 地址：0x86cc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::StringWheelWidget(bool, QWidget*) */

StringWheelWidget * __thiscall
StringWheelWidget::StringWheelWidget(StringWheelWidget *this,bool param_1,QWidget *param_2)

{
  AbstractWheelWidget::AbstractWheelWidget((AbstractWheelWidget *)this,param_1,param_2);
  *(undefined ***)(this + 8) = &PTR__StringWheelWidget_00189514;
  *(undefined ***)this = &PTR_metaObject_00189438;
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  return this;
}
