// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<Connection>
// 地址：0x1155c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<Connection>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<Connection>(QWidget *param_1)

{
  Connection *this;

  this = operator_new(0xb8);
  Connection::Connection(this,param_1);
  return (QWidget *)this;
}
