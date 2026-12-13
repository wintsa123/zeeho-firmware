// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<LightSet>
// 地址：0x1154a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<LightSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<LightSet>(QWidget *param_1)

{
  LightSet *this;

  this = operator_new(0xac);
  LightSet::LightSet(this,param_1);
  return (QWidget *)this;
}
