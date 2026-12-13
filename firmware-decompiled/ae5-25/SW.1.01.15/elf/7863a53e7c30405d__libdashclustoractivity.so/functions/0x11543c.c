// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<DrivingAssistanceSet>
// 地址：0x11543c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<DrivingAssistanceSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<DrivingAssistanceSet>(QWidget *param_1)

{
  DrivingAssistanceSet *this;

  this = operator_new(0xac);
  DrivingAssistanceSet::DrivingAssistanceSet(this,param_1);
  return (QWidget *)this;
}
