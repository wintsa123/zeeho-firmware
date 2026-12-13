// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<CustomButtons>
// 地址：0x1155a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<CustomButtons>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<CustomButtons>(QWidget *param_1)

{
  CustomButtons *this;

  this = operator_new(0xac);
  CustomButtons::CustomButtons(this,param_1);
  return (QWidget *)this;
}
