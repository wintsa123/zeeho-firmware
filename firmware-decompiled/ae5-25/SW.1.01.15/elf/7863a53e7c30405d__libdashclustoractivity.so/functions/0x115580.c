// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<SystemInfo>
// 地址：0x115580
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<SystemInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<SystemInfo>(QWidget *param_1)

{
  SystemInfo *this;

  this = operator_new(0xdc);
  SystemInfo::SystemInfo(this,param_1);
  return (QWidget *)this;
}
