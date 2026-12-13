// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<SystemSet>
// 地址：0x115484
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<SystemSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<SystemSet>(QWidget *param_1)

{
  SystemSet *this;

  this = operator_new(0xac);
  SystemSet::SystemSet(this,param_1);
  return (QWidget *)this;
}
