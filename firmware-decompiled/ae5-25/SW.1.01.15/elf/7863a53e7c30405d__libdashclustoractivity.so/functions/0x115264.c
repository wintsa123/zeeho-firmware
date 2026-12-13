// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<LastDataInfo>
// 地址：0x115264
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<LastDataInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<LastDataInfo>(QWidget *param_1)

{
  LastDataInfo *this;

  this = operator_new(0xb0);
  LastDataInfo::LastDataInfo(this,param_1);
  return (QWidget *)this;
}
