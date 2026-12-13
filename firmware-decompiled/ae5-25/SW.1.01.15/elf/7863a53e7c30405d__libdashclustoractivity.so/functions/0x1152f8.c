// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<StatusDataInfo>
// 地址：0x1152f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<StatusDataInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<StatusDataInfo>(QWidget *param_1)

{
  StatusDataInfo *this;

  this = operator_new(0xbc);
  StatusDataInfo::StatusDataInfo(this,param_1);
  return (QWidget *)this;
}
