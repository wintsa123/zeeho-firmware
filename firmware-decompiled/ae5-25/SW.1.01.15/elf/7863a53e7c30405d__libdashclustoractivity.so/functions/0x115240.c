// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<ZeehoSet>
// 地址：0x115240
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<ZeehoSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<ZeehoSet>(QWidget *param_1)

{
  ZeehoSet *this;

  this = operator_new(0xb0);
  ZeehoSet::ZeehoSet(this,param_1);
  return (QWidget *)this;
}
