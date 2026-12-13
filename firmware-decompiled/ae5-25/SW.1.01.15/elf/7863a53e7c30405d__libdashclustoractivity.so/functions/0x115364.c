// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<Music>
// 地址：0x115364
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<Music>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<Music>(QWidget *param_1)

{
  Music *this;

  this = operator_new(200);
  Music::Music(this,param_1);
  return (QWidget *)this;
}
