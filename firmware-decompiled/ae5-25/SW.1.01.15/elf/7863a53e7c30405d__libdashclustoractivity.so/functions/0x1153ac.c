// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<MotoSet>
// 地址：0x1153ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<MotoSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<MotoSet>(QWidget *param_1)

{
  MotoSet *this;

  this = operator_new(0xac);
  MotoSet::MotoSet(this,param_1);
  return (QWidget *)this;
}
