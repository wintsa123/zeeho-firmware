// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<RideDataInfo>
// 地址：0x1152ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<RideDataInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<RideDataInfo>(QWidget *param_1)

{
  RideDataInfo *this;

  this = operator_new(0xe8);
  RideDataInfo::RideDataInfo(this,param_1);
  return (QWidget *)this;
}
