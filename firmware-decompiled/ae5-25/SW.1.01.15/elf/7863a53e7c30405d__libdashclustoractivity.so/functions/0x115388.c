// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<MenuSet>
// 地址：0x115388
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<MenuSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<MenuSet>(QWidget *param_1)

{
  MenuSet *this;

  this = operator_new(0xac);
  MenuSet::MenuSet(this,param_1);
  return (QWidget *)this;
}
