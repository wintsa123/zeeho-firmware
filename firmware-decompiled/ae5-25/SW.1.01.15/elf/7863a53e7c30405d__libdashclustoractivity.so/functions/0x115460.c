// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<LockSet>
// 地址：0x115460
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<LockSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<LockSet>(QWidget *param_1)

{
  LockSet *this;

  this = operator_new(0xac);
  LockSet::LockSet(this,param_1);
  return (QWidget *)this;
}
