// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<VolumeSet>
// 地址：0x1154cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<VolumeSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<VolumeSet>(QWidget *param_1)

{
  VolumeSet *this;

  this = operator_new(0xac);
  VolumeSet::VolumeSet(this,param_1);
  return (QWidget *)this;
}
